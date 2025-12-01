#include <iostream>
#include <map>
#include <string>

int main() {
    // map of day -> temperature
    std::map<std::string, double> weekTemps = {
        {"Monday", 8.5},
        {"Tuesday", 12.0},
        {"Wednesday", 18.7},
        {"Thursday", 21.3},
        {"Friday", 9.8},
        {"Saturday", 25.1},
        {"Sunday", 16.4}
    };

    // Weather condition char (example: S=Sunny, R=Rainy, C=Cloudy, W=Windy)
    char condition = 'S';

    std::cout << "Weekly Weather Log (Map Version)\n";
    std::cout << "Weather condition code: " << condition << "\n\n";

    double sum = 0.0;
    int count = 0;

    for (const auto& entry : weekTemps) {
        const std::string& day = entry.first;
        double temp = entry.second;

        std::cout << day << ": " << temp << "°C - ";

        if (temp < 10) {
            std::cout << "Cold";
        } else if (temp >= 10 && temp <= 20) {
            std::cout << "Ok";
        } else {
            std::cout << "Warm";
        }

        std::cout << "\n";

        sum += temp;
        count++;
    }

    if (count > 0) {
        double avg = sum / count;
        std::cout << "\nAverage temperature: " << avg << "°C\n";
    } else {
        std::cout << "\nNo temperatures to average.\n";
    }

    return 0;
}
