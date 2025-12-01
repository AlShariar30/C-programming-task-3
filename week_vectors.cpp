#include <iostream>
#include <vector>
#include <tuple>
#include <string>

int main() {
    // Store day names
    std::vector<std::string> days = {
        "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "Saturday", "Sunday"
    };

    // Store temperatures for each day (same order)
    std::vector<double> temps = { 8.5, 12.0, 18.7, 21.3, 9.8, 25.1, 16.4 };

    // Safety check: sizes should match
    if (days.size() != temps.size()) {
        std::cerr << "Error: days and temps size mismatch!\n";
        return 1;
    }

    // Track warmest day
    size_t warmestIndex = 0;

    std::cout << "Weekly Weather Log (Vectors Version)\n\n";

    for (size_t i = 0; i < days.size(); ++i) {
        std::cout << days[i] << ": " << temps[i] << "°C - ";

        // classify day
        if (temps[i] < 10) {
            std::cout << "Cold";
        } else if (temps[i] >= 10 && temps[i] <= 20) {
            std::cout << "Ok";
        } else {
            std::cout << "Warm";
        }

        std::cout << "\n";

        // update warmest day
        if (temps[i] > temps[warmestIndex]) {
            warmestIndex = i;
        }
    }

    // tuple for warmest day + temperature
    std::tuple<std::string, double> warmestDay(days[warmestIndex], temps[warmestIndex]);

    std::cout << "\nWarmest day: "
              << std::get<0>(warmestDay)
              << " (" << std::get<1>(warmestDay) << "°C)\n";

    return 0;
}
