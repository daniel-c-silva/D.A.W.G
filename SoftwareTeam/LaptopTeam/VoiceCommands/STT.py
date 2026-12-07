# ! import external libraries
import json; # ? import json to parse STT information.
import sounddevice as sd; # ? ears
from vosk import Model, KaldiRecognizer; # ? brain to unerstand speech as text.

# ! import our functions
from SoftwareTeam.LaptopTeam.VoiceCommands.command_parser import parse_command;

model = Model("model-en"); # * I chose the english recognition model, simpler.
rec = KaldiRecognizer(model, 16000); # * use the model + samplerate of 16000 samples a second. standard so audio doesnt get lost.

def listen_for_command(): 

    print("*teste gravacao de 5 segundos.***");

    audio = sd.rec(5 * 16000, samplerate=16000, channels=1, dtype="int16"); # *our sample rate, our 5 sec limit, and the standard formatting for STT..
    sd.wait(); # !wait for us to get the recording before reading the next line.

    rec.AcceptWaveform(audio.tobytes()); # *convert audio(from the numpy lib) to bytes.

    STT_array = rec.FinalResult(); # * get the text

    command = parse_command(json.loads(STT_array)["text"]); # * extract the specifc command from the STT using the command parser.


    print(json.loads(STT_array)["text"]); # * extra little full line just to see if its working right  !!!!4 dec 2026.
    if (command ==  "fetch"):
        print(command);
        return 1;
    elif (command == "drop"):
        print(command);
        return 2;
    elif (command == "come"):
        print(command);
        return 3;
    elif (command == "stop"):
        print(command);
        return 4;
    else:
        print("no command was heard");
        return -1;



if __name__ == "__main__": # line is here so main.py doest initialize on call
    listen_for_command();
