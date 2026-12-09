void setupSerial() {
  Serial.begin(115200);
}

void setupSPIFFS() {
  if (!SPIFFS.begin()) {
    Serial.println(F("SPIFFS initialisation failed!"));
    while (1) yield();
  }
  Serial.println(F("\r\nSPIFFS available!"));

  bool font_missing = false;
  if (SPIFFS.exists("/NotoSansBold14.vlw") == false) font_missing = true;

  if (font_missing) {
    Serial.println(F("\r\nFont missing in SPIFFS, did you upload it?"));
    while (1) yield();
  } else Serial.println(F("\r\nFonts found OK."));
}

void setupFuzzy() {
  // FuzzyInput
  FuzzyInput *temperature = new FuzzyInput(1);

  temperature->addFuzzySet(cold);
  temperature->addFuzzySet(warm);
  temperature->addFuzzySet(hot);
  fuzzy->addFuzzyInput(temperature);

  // FuzzyInput
  FuzzyInput *humidity = new FuzzyInput(2);

  humidity->addFuzzySet(dry);
  humidity->addFuzzySet(moderate);
  humidity->addFuzzySet(humid);
  fuzzy->addFuzzyInput(humidity);

  // FuzzyInput
  FuzzyInput *pressure = new FuzzyInput(3);

  pressure->addFuzzySet(weak);
  pressure->addFuzzySet(good);
  pressure->addFuzzySet(strong);
  fuzzy->addFuzzyInput(pressure);

  // FuzzyInput
  FuzzyInput *wind = new FuzzyInput(4);

  wind->addFuzzySet(slow);
  wind->addFuzzySet(average);
  wind->addFuzzySet(fast);
  fuzzy->addFuzzyInput(wind);

  // FuzzyInput
  FuzzyInput *light = new FuzzyInput(5);

  light->addFuzzySet(dark);
  light->addFuzzySet(medium);
  light->addFuzzySet(bright);
  fuzzy->addFuzzyInput(light);

  // FuzzyOutput
  FuzzyOutput *weather = new FuzzyOutput(1);

  weather->addFuzzySet(rainy);
  weather->addFuzzySet(cloudy);
  weather->addFuzzySet(sunny);
  fuzzy->addFuzzyOutput(weather);
}

void setupPin() {
  pinMode(GPIO_pulse, INPUT_PULLUP);
  digitalWrite(GPIO_pulse, LOW);
  detachInterrupt(digitalPinToInterrupt(GPIO_pulse));                          // memulai Interrupt pada nol
  attachInterrupt(digitalPinToInterrupt(GPIO_pulse), rpm_anemometer, RISING);  //Inisialisasi pin interupt
  rpmcount = 0;
  rpm = 0;
  timeold = 0;
  timeNow = 0;
}

void setupTFT() {
  tft.begin();
  tft.setRotation(1);
}

void setupBH1750() {
  Wire.begin();
  lightMeter.begin(BH1750::CONTINUOUS_HIGH_RES_MODE, 0x23, &Wire);  //0x5C 0x23
}

void setupBME280() {
  bool status;
  status = bme.begin(0x76);
  if (!status) {
    Serial.println("Could not find a valid BME280 sensor, check wiring!");
    while (1)
      ;
  }
}
