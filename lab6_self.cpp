#include <iostream>
#include <string>
#include <cctype>

using namespace std;

string encryptVigenere(string text, string key) {// Функция шифрования Виженера
    string result = "";
    int keyIndex = 0;
    int keyLength = key.length();

    for (char c : text) {
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            
            char keyChar = tolower(key[keyIndex % keyLength]);
            int shift = keyChar - 'a';
            c = (c - base + shift) % 26 + base;
            
            keyIndex++;
        }
        result += c;
    }
    return result;
}

int main() { 
    string text = "Hello World!";
    string key = "KEY";

    cout << "Исходный текст: " << text << endl;
    cout << "Ключ: " << key << endl;

    string encrypted = encryptVigenere(text, key);
    cout << "Зашифрованный текст: " << encrypted << endl;

    return 0;
}