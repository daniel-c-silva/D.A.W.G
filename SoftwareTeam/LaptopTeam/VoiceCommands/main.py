import requests;

from SoftwareTeam.LaptopTeam.VoiceCommands.STT import listen_for_command;

ESP32_IP = "---.---.-.--"; # * looks like morse code but its a place holder lmao

COMMANDS = {1: "fetch", 2: "drop", 3: "come", 4: "stop"} 



def send_to_DAWG(command):

    try:
        request = requests.get(f"http://{ESP32_IP}/{command}", timeout=2);

        print("dawg main cpp reply:", request.text);
    except requests.exceptions.RequestException:
        print("didnt reach ESP32 yall need to check on that");


while True:
    commad = listen_for_command(); # * test speaking.

    if commad in COMMANDS: # * if the the command we said is found in commands
        send_to_DAWG(COMMANDS[commad]); # * send it to the esp32
