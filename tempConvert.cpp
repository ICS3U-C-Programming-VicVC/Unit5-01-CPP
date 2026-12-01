// Copyright (c) 2026 Victor Victor-Calixte All rights reserved.
// .
// Created by: Victor Victor-Calixte
// Date: 12/01/26
// This file converts celcius to fahrenheit


#include <string>
#include <iostream>

char const INPT_MSG[] = ("Enter temperature in Celcius: ");
char const OUT_MSG[] = (" Celcius in Fahrenheit = ");

void celciusToFahrenheit() {
    // Setting needed variables
    float tempC;

    // Getting the temperature in celcius from the user
    std::cout
    << INPT_MSG;

    std::cin
    >> tempC;
    // Converting the given temperature to fahrenheit
    float tempF =
    (static_cast<double>(9)
    / static_cast<double>(5))
    * tempC + 32;
    // Displaying back to the user the converted temperature
    std::cout
    << tempC
    << OUT_MSG
    << tempF
    << "\n";
}

int main() {
    // Calling the converter function
    celciusToFahrenheit();
    return 0;
}
