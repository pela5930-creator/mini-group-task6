#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool isVowel(char c) {// Функция для проверки, является ли символ гласной буквой
    c = tolower(c);
    string vowels = "аеёиоуыэюяaeiouy"; // Русские и английские гласные
    return vowels.find(c) != string::npos;
}

int main() {
    setlocale(LC_ALL, "Russian"); 
    
    string text = "Привет, мир! Hello, World! 123";
    int vowels = 0;
    int consonants = 0;

    cout << "Текст: " << text << endl;

    for (char c : text) {
        if (isalpha(c)) { // Проверяем является ли символ буквой
            if (isVowel(c)) {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    cout << "Гласных: " << vowels << endl;
    cout << "Согласных: " << consonants << endl;

    return 0;
}