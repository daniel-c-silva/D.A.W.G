#include <WiFi.h> // import wifi and Webserver from the esp32 wifi
#include <WebServer.h> 

const char *WIFI_NAME = "noideawhatweusing";
const char *WIFI_PASS = "hi halin or berpinhe or idk";

WebServer(80); // create websev on port 80 (std)

void answer(const char *command)
{
    serial.println(command); // * print command 
    server.send(200, "text/plain", String("recebi"), + command); // * send recebi command back to the sv(laptop)
}

void    void setup()
{
    Serial.begin(115200); // ! DO NOT DELETE std serial begin for debbuging 

    WiFi.begin(WIFI_NAME, WIFI_PASS); // start connecting to the wifi
    Serial.print("connecting"); // print that
}

void loop() {
    // Add your main code here, to run repeatedly
}
