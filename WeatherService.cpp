#include "Weather.h"
#include "JsonService.h"
#include <windows.h>

using namespace std;

int main() 
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");
    
    JsonService js;
    Weather w = js.getWeather("weather.json");
    w.printWeather();
    
    return 0;
}