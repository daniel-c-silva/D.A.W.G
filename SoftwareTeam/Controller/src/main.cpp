#include <Arduino.h>    // basic Arduino functions
#include <WiFi.h> // import wifi 
#include <WebServer.h>  // answer web requests

const char *WIFI_NAME = "noideawhatweusing";
const char *WIFI_PASS = "hi halin or berpinhe or idk";

WebServer server(80); // create websev on port 80 (std)

void    reply(const char *command)
{
    Serial.println(command); // * print command 
    server.send(200, "text/plain", String("recebi ") + command); // * send recebi command back to the sv(laptop)
}

void    setup()
{
    Serial.begin(115200); // ! DO NOT DELETE std serial begin for debbuging 

    WiFi.begin(WIFI_NAME, WIFI_PASS); // start connecting to the wifi
    Serial.print("connecting"); // print that

    while (WiFi.status() != WL_CONNECTED) { // wait for the connection
        delay(500); // check every half a. sec
        Serial.print("."); // print a dot. (standard)
    }


    Serial.println();                              // new line
    Serial.print("ESP32 IP: ");                    // print text (no new line.)
    Serial.println(WiFi.localIP());                // on the same line 

    server.on("/fetch", []() { reply("fetch"); });  // /fetch runs reply("fetch")
    server.on("/come",  []() { reply("come"); });   // /come runs reply("come")
    server.on("/drop",  []() { reply("drop"); });   // /drop runs reply("drop")
    server.on("/stop",  []() { reply("stop"); });   // /stop runs reply("stop")
    server.begin();
}

void loop() {
    server.handleClient();       // check for new requests none stop.
}
