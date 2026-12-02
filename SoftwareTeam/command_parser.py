import re # ? regular expressions library (ignores caps spaces and stuff)

COMMANDS = {
    "stop": ["stop"],
    "fetch": ["fetch", "go fetch"],
    "drop": ["drop it", "drop"],
    "come": ["come here", "come", "duck"]
}

def parse_command(text):
    commands = list(COMMANDS); # * makes a list of every command 
    i = 0; 
    while (i < len(commands)): 
        current_command = commands[i]; # * checking the current command

        phrases = COMMANDS[current_command]; # * phrases is equal to the current command
        j = 0;
        while (j < len(phrases)):
            if (phrases[j] in text): # * if any of the phrases in the current command match text
                return (current_command); # * returns the current command.
            j += 1;
        i +=1;
    return (None);
