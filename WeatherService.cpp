#include "Weather.h"
#include "XmlService.h"
#include "JsonService.h"
#include <windows.h>
#include <iostream>

using namespace std;

int main() 
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");
    
    cout << "=== Проверка XmlService ===" << endl;
    XmlService xs;
    Weather w1 = xs.getWeather("weather.xml");
    w1.printWeather();
    
    cout << "\n=== Проверка JsonService ===" << endl;
    JsonService js;
    Weather w2 = js.getWeather("weather.json");
    w2.printWeather();
    
    return 0;
}