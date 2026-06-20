#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

struct AutoSpecs {
    std::string engine;
    std::string color;
    int ownersCount;
};

struct Car {
    std::string brand;
    std::string model;
    int year;
    double price;
    bool negotiable;
    AutoSpecs specs;
};

void printCarMarket(const std::vector<Car>& market);

int main() {
    system("chcp 1251>null");

    std::vector<Car> market = {
        {"Toyota", "Camry", 2019, 21500.0, true, {"2.5L Gas", "Black", 1}},
        {"Volkswagen", "Golf", 2015, 11200.0, false, {"1.6L Diesel", "Grey", 2}},
        {"BMW", "X5", 2021, 54000.0, true, {"3.0L Diesel", "White", 1}},
        {"Ford", "Focus", 2012, 68000.0, true, {"1.0L EcoBoost", "Blue", 3}},
        {"Hyundai", "Tucson", 2018, 17900.0, false, {"2.0L CRDi", "Silver", 1}}
    };

    printCarMarket(market);

    return 0;
}

void printCarMarket(const std::vector<Car>& market) {
    std::cout << std::left
        << std::setw(13) << "Марка"
        << std::setw(10) << "Модель"
        << std::setw(8) << "Рік"
        << std::setw(10) << "Ціна"
        << std::setw(8) << "Торг"
        << std::setw(15) << "Двигун"
        << std::setw(10) << "Колір"
        << "Власники" << std::endl;

    std::cout << std::string(82, '-') << std::endl;

    for (const auto& car : market) {
        std::cout << std::left
            << std::setw(13) << car.brand
            << std::setw(10) << car.model
            << std::setw(8) << car.year
            << std::setw(10) << car.price
            << std::setw(8) << (car.negotiable ? "Так" : "Ні")
            << std::setw(15) << car.specs.engine
            << std::setw(10) << car.specs.color
            << car.specs.ownersCount << std::endl;
    }
}
