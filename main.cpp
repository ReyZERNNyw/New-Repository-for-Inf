#include <iostream>
#include <map>
#include <string>
#include <windows.h>

using namespace std;

string editedText(const string& text) {
    string edit = "";
    string validSymbols = "јаЅб¬в√гƒд≈е∆ж«з»и…й кЋлћмЌнќоѕп–р—с“т”у‘ф’х÷ц„чЎшўщЏъџы№ьЁэёюя€ ";


    for (char letter : text) {
        if (validSymbols.find(letter) == string::npos) continue;

        if (validSymbols.find(letter) % 2 != 0) edit += validSymbols[validSymbols.find(letter) - 1];
        else  edit += letter;
    }
    return edit;
}

string translateToMorse(const string& message) {
    string translatedText = "";

    map<char, string> morseAlphabeth = {
        {'ј', ".-"}, {'Ѕ', "-..."}, {'¬', ".--"}, {'√', "--."}, {'ƒ', "-.."},
        {'≈', "."}, {'∆', "...-"}, {'«', "--.."}, {'»', ".."}, {'…', ".---"},
        {' ', "-.-"}, {'Ћ', ".-.."}, {'ћ', "--"}, {'Ќ', "-."}, {'ќ', "---"},
        {'ѕ', ".--."}, {'–', ".-."}, {'—', "..."}, {'“', "-"}, {'”', "..-"},
        {'‘', "..-."}, {'’', "...."}, {'÷', "-.-."}, {'„', "---."},
        {'Ў', "----"}, {'ў', "--.-"}, {'џ', "-.--"}, {'№', "-..-"},
        {'Џ', "-..-"}, {'Ё', "..-.."}, {'ё', "..--"}, {'я', ".-.-"},
        {' ', "-...-"}
    };

    for (char letter : message) {
        translatedText += morseAlphabeth[letter] + " ";
    }

    return translatedText;
}

void playMorseCode(const string& morseCode) {

    for (char symbol : morseCode) {
        if (symbol == ' ') continue;
        else if (symbol == '.') Beep(800, 200);
        else Beep(800, 800);
    }
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string userMessage;
    cout << "¬ведите строку: \n";
    cout << "”чтите! ¬се цифры, знаки препинани€ и прочие символы, кроме букв и пробелов, не будут учитыватьс€! \n";
    getline(cin, userMessage);

    string validText = editedText(userMessage);

    if (validText == "") {
        cout << "ѕустое сообщение невозможно перевести на азбуку морзе!";
        return 0;
    }

    string morseCode = translateToMorse(validText);
    cout << morseCode;
    playMorseCode(morseCode);

    return 0;
}