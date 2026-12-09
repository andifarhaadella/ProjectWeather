// LCD TFT config
TFT_eSPI tft = TFT_eSPI();
TFT_eSprite spr = TFT_eSprite(&tft);
#define TFT_BG 0x39C7

// BH1750 Config
 BH1750 lightMeter;

// BME280 Config
#define SEALEVELPRESSURE_HPA (1013.25)

Adafruit_BME280 bme;

int valTemperature, valHumidity, valPressure, valLight;
float valWind;

unsigned long bot_lasttime = 0;


// Fuzzy
Fuzzy *fuzzy = new Fuzzy();

FuzzySet *cold = new FuzzySet(0, 10, 10, 20);   // Cold temperatures between 0°C - 20°C
FuzzySet *warm = new FuzzySet(10, 20, 25, 35);  // Moderate between 15°C - 35°C
FuzzySet *hot = new FuzzySet(25, 35, 50, 50);   // Hot above 30°C - 50°C

FuzzySet *dry = new FuzzySet(0, 0, 20, 40);         // Dry humidity 0% - 40%
FuzzySet *moderate = new FuzzySet(20, 40, 50, 70);  // Moderate humidity 30% - 70%
FuzzySet *humid = new FuzzySet(50, 70, 100, 100);   // Humid above 60% - 100%

FuzzySet *weak = new FuzzySet(90, 90, 100, 102);      // Weak pressure from 90 kPa - 102 kPa
FuzzySet *good = new FuzzySet(100, 102, 102, 104);    // Normal pressure around 100 kPa - 102 kPa
FuzzySet *strong = new FuzzySet(102, 104, 110, 110);  // Strong pressure above 101 kPa - 110 kPa

FuzzySet *slow = new FuzzySet(0, 0, 2, 4);     // Slow wind speeds 0 - 4 m/s
FuzzySet *average = new FuzzySet(2, 4, 5, 7);  // Average wind speeds 3 - 7 m/s
FuzzySet *fast = new FuzzySet(5, 7, 10, 10);   // Fast wind speeds 6 - 10 m/s

FuzzySet *dark = new FuzzySet(0, 0, 100, 300);          // Low light (dark) 0 - 300 lux
FuzzySet *medium = new FuzzySet(100, 300, 500, 800);    // Medium light 200 - 800 lux
FuzzySet *bright = new FuzzySet(500, 800, 1500, 1500);  // High light (bright) 700 - 1500 lux


FuzzySet *rainy = new FuzzySet(0, 1, 1, 2);   // Rainy conditions
FuzzySet *cloudy = new FuzzySet(1, 2, 2, 3);  // Cloudy conditions
FuzzySet *sunny = new FuzzySet(2, 3, 3, 4);   // Sunny conditions

float weatherOutput;

// Anemometer config
volatile byte rpmcount;  // hitung signals
volatile unsigned long last_micros;
unsigned long timeold;
unsigned long timemeasure = 10.00;  // detik
int timetoSleep = 1;                // menit
unsigned long sleepTime = 15;       // menit
unsigned long timeNow;
int countThing = 0;
int GPIO_pulse = 14;                // ESP32 = D14
float rpm, rotasi_per_detik;        // rotasi/detik
float kecepatan_kilometer_per_jam;  // kilometer/jam
float kecepatan_meter_per_detik;    //meter/detik
volatile boolean flag = false;
