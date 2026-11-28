// Коминцев Денис Владимирович, группа 402ИС-23
#pragma once
#include <string>

struct Weather {
    std::string city;
    int temperature;
    std::string state;
};

void printWeather(const Weather& w);
