/*#include <iostream>
#include <string>
#include <windows.h>
#include <fcntl.h>
#include <io.h>

using namespace std;

int main() {
    //вивід Unicode (UTF-16) у консоль
    _setmode(_fileno(stdout), _O_U16TEXT);
    _setmode(_fileno(stdin), _O_U16TEXT);

    wstring name;

    wcout << L"Як Вас звуть? ";
    getline(wcin, name);

    wcout << L"Доброго дня, " << name << L"!" << endl;

    return 0;
}*/
