// Дудников Максим Витальевич 2ИСИП-725
//
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct WordPair {
    string slang;
    string normal;
};

string translateText(string text, vector<WordPair> dict) {
    for (int i = 0; i < dict.size(); i++) {
        string slangWord = dict[i].slang;
        string normalWord = dict[i].normal;

        size_t pos = text.find(slangWord);
        while (pos != string::npos) {
            text.replace(pos, slangWord.length(), normalWord);
            pos = text.find(slangWord, pos + normalWord.length());
        }
    }
    return text;
}

int main() {
    setlocale(LC_ALL, "Russian");

    vector<WordPair> dictionary = {
        {"вайб", "аура"},
        {"кринж", "конфуз"},
        {"дропнул", "выложил"},
        {"имба", "отлично"},
        {"крипово", "страшное"},
        {"муд", "настроение"},
        {"свага", "стиль"},
        {"слей", "восхищение"},
        {"соус", "харизма"},
        {"тильт", "грусть"},
        {"треш", "кошмар"},
        {"чиназес", "восторг"},
        {"альтушка", "яркая неформалка"},
        {"лэйм", "скучный"},
        {"масик", "богатый"},
        {"нормис", "обычный"},
        {"пикми", "подлиза"},
        {"сигма", "независимый"},
        {"скуф", "неухоженный"},
        {"байтить", "провоцировать"},
        {"чил", "отдых"},
        {"рофл", "громко смеяться"},
        {"краш", "безответная симпатия"},
        {"флексить", "демонстрировать крутой образ"}
    };

    string inputPath;
    cout << "Привет! Введи полный путь к текстовому файлу: ";
    getline(cin, inputPath);

    ifstream inFile(inputPath);
    if (!inFile.is_open()) {
        cout << "Ошибка! Не получилось открыть файл. Проверь путь." << endl;
        return 1;
    }

    string desktopPath = "C:\\Users\\257695\\Desktop\\translated_text.txt";

    ofstream outFile(desktopPath);
    if (!outFile.is_open()) {
        cout << "Ошибка! Не удалось создать файл на рабочем столе." << endl;
        inFile.close();
        return 1;
    }

    string line;
    while (getline(inFile, line)) {
        string translatedLine = translateText(line, dictionary);
        outFile << translatedLine << endl;
    }

    inFile.close();
    outFile.close();

    cout << "Готово! Переведенный файл сохранен на рабочий стол: " << desktopPath << endl;

    return 0;
}
