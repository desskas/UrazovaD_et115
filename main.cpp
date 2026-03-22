// Уразовой Дарьи из ЕТ-115, 19 вариант. Занятие 6
//Задание 1

#include <iostream>
#include <cstdio>
#include <ctime>
using namespace std;

int main()
{
    setlocale(LC_ALL, "");
    srand(time(0));
    int i, min_value, max_value;
    int min_index, max_index;  
    int list[10];

    for (i = 0; i < 10; i++) {
        list[i] = rand() % 200 - 100;
        printf("%4i", list[i]);
    }
    printf("\n");
    min_value = list[0];
    min_index = 0;
    for (i = 1; i < 10; i++)
        if (min_value > list[i]) {
            min_value = list[i];
            min_index = i;
        }
    max_value = list[0];
    max_index = 0;
    for (i = 1; i < 10; i++)
        if (max_value < list[i]) {
            max_value = list[i];
            max_index = i;
        }
    cout << "Минимальное значение: " << min_value << "\n";
    cout << "Максимальное значение: " << max_value << "\n";
    cout << "Массив без максмин:\n";
    for (i = 0; i < 10; i++)
        if (i != min_index && i != max_index)
            printf("%4i", list[i]);
    printf("\n");

    return 0;
}

//Задание 2
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);      
    SetConsoleOutputCP(1251); 
    setlocale(LC_ALL, "Russian");

    string text;
    string result;
    getline(cin, text);
    size_t pos = 0;
    while (true) {
              size_t start = text.find("<mark>", pos);
        if (start == string::npos) break;

        size_t end = text.find("</mark>", start);
        if (end == string::npos) break;

        start += 6; 
        string word = text.substr(start, end - start);

        if (!result.empty()) result += "\n";
        result += word;
        pos = end + 7; 
    }
    if (!result.empty()) {
        cout << result << endl;
    }

    return 0;
}
