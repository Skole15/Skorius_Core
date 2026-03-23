#include <WiFi.h>

void setup() {
  Serial.begin(115200);
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  delay(1000);
  Serial.println("SKORIUS_READY");
}

void loop() {
  // Skeniranje mreža
  int n = WiFi.scanNetworks();
  
  if (n > 0) {
    String report = "Gospodaru Skole15, skeniranje zavrseno. Pronasao sam: ";
    for (int i = 0; i < min(n, 5); ++i) { // Čita prvih 5 najjačih
      report += WiFi.SSID(i) + ", ";
    }
    // Šalje poruku u sistem za glas
    Serial.println(report);
  } else {
    Serial.println("Nema dostupnih mreza u okolini.");
  }

  delay(60000); // Pauza od 1 minut pre sledećeg skeniranja
}
