#include "Weather.h"
#include <iostream>

using namespace std;

Weather::Weather(string city, double lon, double lat, double temperature,
                 string weather, double windSpeed, int clouds)
    : city(city), 
      lon(lon), 
      lat(lat), 
      temperature(temperature),
      weather(weather), 
      windSpeed(windSpeed), 
      clouds(clouds) 
{
}

void Weather::printWeather() 
{
    cout << "Погода в городе " << city << endl;
    cout << "Координаты: " << lat << ", " << lon << endl;
    cout << "Температура: " << temperature << "°C" << endl;
    cout << "Описание: " << weather << endl;
    cout << "Скорость ветра: " << windSpeed << " м/с" << endl;
    cout << "Облачность: " << clouds << "%" << endl;
}