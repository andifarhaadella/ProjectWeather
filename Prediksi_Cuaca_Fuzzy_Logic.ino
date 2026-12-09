// Import library
#define AA_FONT_SMALL "NotoSansBold14"

#include <Arduino.h>
#include <FS.h>
#include <SPIFFS.h>
#include <SPI.h>
#include <TFT_eSPI.h>
#include <Wire.h>
#include <BH1750.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME280.h>
#include <Fuzzy.h>
#include "config.h"

void setup() {
  setupSerial();
  setupTFT();
  setupSPIFFS();
  drawBmp("/bgg.bmp", 0, 0);
  setupPin();
  setupBH1750();
  setupBME280();
  setupFuzzy();
  fuzzyRules();
}

void loop() {
  readAnemometer();
  readBH1750();
  readBME280();

  if (millis() - bot_lasttime >= 1000) {

    Serial.println("\n\n\nEntrance: ");
    Serial.print("\tTemperature: ");
    Serial.print(valTemperature);
    Serial.print(", Humidity: ");
    Serial.print(valHumidity);
    Serial.print(", Pressure: ");
    Serial.print(valPressure);
    Serial.print(", Wind: ");
    Serial.print(valWind);
    Serial.print(", Light: ");
    Serial.println(valLight);


    fuzzy->setInput(1, valTemperature);  // Temperature
    fuzzy->setInput(2, valHumidity);     // Humidity
    fuzzy->setInput(3, valPressure);     // Pressure
    fuzzy->setInput(4, valWind);         // Wind
    fuzzy->setInput(5, valLight);        // Light

    fuzzy->fuzzify();

    Serial.println("Input: ");

    // Temperature
    Serial.print("\tTemperature: Cold-> ");
    Serial.print(cold->getPertinence());
    Serial.print(", Warm-> ");
    Serial.print(warm->getPertinence());
    Serial.print(", Hot-> ");
    Serial.println(hot->getPertinence());

    // Humidity
    Serial.print("\tHumidity: Dry-> ");
    Serial.print(dry->getPertinence());
    Serial.print(", Moderate-> ");
    Serial.print(moderate->getPertinence());
    Serial.print(", Humid-> ");
    Serial.println(humid->getPertinence());

    // Pressure
    Serial.print("\tPressure: Weak-> ");
    Serial.print(weak->getPertinence());
    Serial.print(", Good-> ");
    Serial.print(good->getPertinence());
    Serial.print(", Strong-> ");
    Serial.println(strong->getPertinence());

    // Wind Speed
    Serial.print("\tWind Speed: Slow-> ");
    Serial.print(slow->getPertinence());
    Serial.print(", Average-> ");
    Serial.print(average->getPertinence());
    Serial.print(", Fast-> ");
    Serial.println(fast->getPertinence());

    // Light Intensity
    Serial.print("\tLight Intensity: Dark-> ");
    Serial.print(dark->getPertinence());
    Serial.print(", Medium-> ");
    Serial.print(medium->getPertinence());
    Serial.print(", Bright-> ");
    Serial.println(bright->getPertinence());

    weatherOutput = fuzzy->defuzzify(1);

    Serial.println("Output: ");

    // Weather Output
    Serial.print("\tWeather: Rainy-> ");
    Serial.print(rainy->getPertinence());
    Serial.print(", Cloudy-> ");
    Serial.print(cloudy->getPertinence());
    Serial.print(", Sunny-> ");
    Serial.println(sunny->getPertinence());

    Serial.println("Result: ");
    Serial.print("\t");
    Serial.println(weatherOutput);

    Serial.println("Weather: ");
    if (weatherOutput <= 1) {
      Serial.println("\tRainy");
    } else if (weatherOutput > 1 && weatherOutput <= 2) {
      Serial.println("\tCloudy");
    } else {
      Serial.println("\tSunny");
    }


    showData();
    bot_lasttime = millis();
  }
}
