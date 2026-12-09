void showData() {
  tft.loadFont(AA_FONT_SMALL);
  tft.setTextColor(TFT_WHITE, TFT_BG);
  String takeoffStatus = "";

  tft.fillRect(73, 93, 120, 24, TFT_BG);
  tft.setCursor(73, 93);
  tft.print(valTemperature, 1);
  tft.println("°C");

  tft.fillRect(305, 93, 120, 24, TFT_BG);
  tft.setCursor(305, 93);
  tft.print(valHumidity);
  tft.println("%");

  tft.fillRect(73, 157, 120, 24, TFT_BG);
  tft.setCursor(73, 157);
  tft.print(valPressure);
  tft.println("hPa");

  tft.fillRect(305, 157, 120, 24, TFT_BG);
  tft.setCursor(305, 157);
  tft.print(valWind, 1);
  tft.println("m/s");

  tft.fillRect(73, 225, 120, 24, TFT_BG);
  tft.setCursor(73, 225);
  tft.print(valLight);
  tft.println("lx");

  tft.fillRect(305, 225, 120, 24, TFT_BG);
  tft.setCursor(305, 225);

  if (weatherOutput <= 1) {
  drawBmp("/rainy.bmp", 256, 207);
  tft.println("Hujan");
  takeoffStatus = "TIDAK LAYAK";
  }
  else if (weatherOutput > 1 && weatherOutput <= 2) {
    drawBmp("/cloudy.bmp", 256, 207);
    tft.println("Berawan");
    takeoffStatus = "PERLU WASPADA";
  }
  else {
    drawBmp("/sunny.bmp", 256, 207);
    tft.println("Cerah");
    takeoffStatus = "LAYAK";
  }

  //=========================================
  // STATUS TAKEOFF
  //=========================================
  tft.fillRect(47, 271, 394, 19, TFT_BG);
  
  // Warna teks
  if (takeoffStatus == "LAYAK")
      tft.setTextColor(TFT_GREEN, TFT_BG);
  else if (takeoffStatus == "PERLU WASPADA")
      tft.setTextColor(TFT_YELLOW, TFT_BG);
  else
      tft.setTextColor(TFT_RED, TFT_BG);
  
  // Tampilkan teks di tengah kotak
  tft.setTextDatum(MC_DATUM);   // Middle Centre
  tft.drawString("TAKEOFF = " + takeoffStatus, 244, 283);
  
  tft.setTextColor(TFT_WHITE, TFT_BG);
  tft.unloadFont();
}

void drawBmp(const char *filename, int16_t x, int16_t y) {

  if ((x >= tft.width()) || (y >= tft.height())) return;

  fs::File bmpFS;

  // Open requested file on SD card
  bmpFS = SPIFFS.open(filename, "r");

  if (!bmpFS)
  {
    Serial.print("File not found");
    return;
  }

  uint32_t seekOffset;
  uint16_t w, h, row, col;
  uint8_t  r, g, b;

  uint32_t startTime = millis();

  if (read16(bmpFS) == 0x4D42)
  {
    read32(bmpFS);
    read32(bmpFS);
    seekOffset = read32(bmpFS);
    read32(bmpFS);
    w = read32(bmpFS);
    h = read32(bmpFS);

    if ((read16(bmpFS) == 1) && (read16(bmpFS) == 24) && (read32(bmpFS) == 0))
    {
      y += h - 1;

      bool oldSwapBytes = tft.getSwapBytes();
      tft.setSwapBytes(true);
      bmpFS.seek(seekOffset);

      uint16_t padding = (4 - ((w * 3) & 3)) & 3;
      uint8_t lineBuffer[w * 3 + padding];

      for (row = 0; row < h; row++) {

        bmpFS.read(lineBuffer, sizeof(lineBuffer));
        uint8_t*  bptr = lineBuffer;
        uint16_t* tptr = (uint16_t*)lineBuffer;
        // Convert 24 to 16-bit colours
        for (uint16_t col = 0; col < w; col++)
        {
          b = *bptr++;
          g = *bptr++;
          r = *bptr++;
          *tptr++ = ((r & 0xF8) << 8) | ((g & 0xFC) << 3) | (b >> 3);
        }

        // Push the pixel row to screen, pushImage will crop the line if needed
        // y is decremented as the BMP image is drawn bottom up
        tft.pushImage(x, y--, w, 1, (uint16_t*)lineBuffer);
      }
      tft.setSwapBytes(oldSwapBytes);
      Serial.print("Loaded in "); Serial.print(millis() - startTime);
      Serial.println(" ms");
    }
    else Serial.println("BMP format not recognized.");
  }
  bmpFS.close();
}

// These read 16- and 32-bit types from the SD card file.
// BMP data is stored little-endian, Arduino is little-endian too.
// May need to reverse subscript order if porting elsewhere.

uint16_t read16(fs::File &f) {
  uint16_t result;
  ((uint8_t *)&result)[0] = f.read(); // LSB
  ((uint8_t *)&result)[1] = f.read(); // MSB
  return result;
}

uint32_t read32(fs::File &f) {
  uint32_t result;
  ((uint8_t *)&result)[0] = f.read(); // LSB
  ((uint8_t *)&result)[1] = f.read();
  ((uint8_t *)&result)[2] = f.read();
  ((uint8_t *)&result)[3] = f.read(); // MSB
  return result;
}
