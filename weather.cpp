// Коминцев Денис Владимирович, группа 402ИС-23
#include <iostream>
#include "weather.h"

void printWeather(const Weather& w) {
    std::cout << w.city << ": " << w.temperature << " C, " << w.state << std::endl;
}
