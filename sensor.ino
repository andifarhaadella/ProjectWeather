void ICACHE_RAM_ATTR rpm_anemometer() {
  flag = true;
}
 
void readAnemometer() {
  // Cek apakah flag bernilai true, yang menandakan bahwa kondisi tertentu telah terpenuhi
  if (flag == true) {
    // Cek apakah waktu sejak deteksi terakhir sudah lebih dari atau sama dengan 5000 mikrodetik (5 milidetik)
    if (long(micros() - last_micros) >= 5000) {
      // Jika ya, maka tambahkan satu ke penghitung rpm (rpmcount)
      rpmcount++;
      // Perbarui waktu terakhir ketika magnet terdeteksi dengan waktu saat ini
      last_micros = micros();
    }
    // Setelah memproses, setel flag kembali ke false untuk menandakan bahwa kondisi telah ditangani
    flag = false;  // reset flag
  }

  if ((millis() - timeold) >= timemeasure * 1000) {
    // countThing++;
    detachInterrupt(digitalPinToInterrupt(GPIO_pulse));       // Menonaktifkan interrupt saat menghitung
    rotasi_per_detik = float(rpmcount) / float(timemeasure);  // rotasi per detik
    //kecepatan_meter_per_detik = rotasi_per_detik; // rotasi/detik sebelum dikalibrasi untuk dijadikan meter per detik
    kecepatan_meter_per_detik = ((-0.0181 * (rotasi_per_detik * rotasi_per_detik)) + (1.3859 * rotasi_per_detik) + 1.4055);  // meter/detik sesudah dikalibrasi dan sudah dijadikan meter per detik
    if (kecepatan_meter_per_detik <= 1.5) {                                                                                  // Minimum pembacaan sensor kecepatan angin adalah 1.5 meter/detik
      kecepatan_meter_per_detik = 0.0;
    }
    // kecepatan_kilometer_per_jam = kecepatan_meter_per_detik * 3.6;  // kilometer/jam
//    Serial.print("rotasi_per_detik=");
//    Serial.print(rotasi_per_detik);
//    Serial.print("   kecepatan_meter_per_detik=");  // Minimal kecepatan angin yang dapat dibaca sensor adalah 4 meter/detik dan maksimum 30 meter/detik.
//    Serial.print(kecepatan_meter_per_detik);
//    Serial.print("   kecepatan_kilometer_per_jam=");
//    Serial.print(kecepatan_kilometer_per_jam);
//    Serial.println("   ");

    valWind = kecepatan_meter_per_detik;
    Serial.println(valWind);

//     if (countThing == 1)  // kirim data per 10 detik sekali
//     {
// //      Serial.println("Mengirim data ke server");
//       countThing = 0;
//     }
    timeold = millis();
    rpmcount = 0;
    attachInterrupt(digitalPinToInterrupt(GPIO_pulse), rpm_anemometer, RISING);  // enable interrupt
  }
}

void readBH1750() {
  float lux = lightMeter.readLightLevel();
  valLight = lux;
//  Serial.print("Light: ");
//  Serial.print(lux);
//  Serial.println(" lux");
}

void readBME280() {
  valTemperature = bme.readTemperature();
  valHumidity = bme.readHumidity();
  valPressure = bme.readPressure() / 100.0F;

//  Serial.print("Temperature: ");
//  Serial.print(valTemperature);
//  Serial.print("°C");
//  Serial.print("  Humidity: ");
//  Serial.print(valHumidity);
//  Serial.print("%");
//  Serial.print("  Pressure: ");
//  Serial.print(valPressure);
//  Serial.println("hPa");
}
