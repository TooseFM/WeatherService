#include "Weather.h"
#include <windows.h>

using namespace std;

int main() 
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    Weather w("Киров", 49.6601, 58.5966, 5.69, "дождь", 4.27, 100);
    w.printWeather();
    return 0;
}