#include <iostream>
/*Objective: Create a utility program that can convert different types of measurements. 
The program must keep running until the user chooses to exit.*/
class Temperature {
public:
    double celsiusToFahrenheit(double celsius) {
        return (celsius * 9 / 5) + 32;
    }

    double celsiusToKelvin(double celsius) {
        return celsius + 273.15;
    }

    double fahrenheitToCelsius(double fahrenheit) {
        return (fahrenheit - 32) * 5 / 9;
    }
    double fahrenheightToKelvin(double fahrenheit) {
        return ((fahrenheit - 32) * 5 / 9) + 273.15;
    }

    double kelvinToCelsius(double kelvin){
        return kelvin - 273.15;
    }

    double kelvinToFahrenheit(double kelvin) {
        return ((kelvin - 273.15) * 9 / 5) + 32;
    }
};
void temperatureManager() {
    Temperature temperatureConverter;
    while (true) {
        system("cls");
        int temperatureOption;
        std::cout << "\n--- TEMPERATURE MENU ---\n";
        std::cout << "[1] Celsius -> Fahrenheit\n";
        std::cout << "[2] Celsius -> Kelvin\n";
        std::cout << "[3] Fahrenheit -> Celsius\n";
        std::cout << "[4] Fahrenheit -> Kelvin\n";
        std::cout << "[5] Kelvin -> Celsius\n";
        std::cout << "[6] Kelvin -> Fahrenheit\n";
        std::cout << "[7] Back to main menu\n";
        std::cout << "Choice: ";
        std::cin >> temperatureOption;

        if (temperatureOption == 1) {
            system("cls");
            std::cout << " Celsius -> Fahrenheit\n";
            std::cout << "Enter temperature in Celsius: ";
            double celsiusInput;
            std::cin >> celsiusInput;
            double fahrenheitResult = temperatureConverter.celsiusToFahrenheit(celsiusInput);
            std::cout << "\n" << celsiusInput << " C = " << fahrenheitResult << " F\n";
        }
        else if (temperatureOption == 2) {
            system("cls");
            std::cout << "Celsius -> Kelvin\n";
            std::cout << "Enter temperature in Celsius: ";
            double celsiusInput;
            std::cin >> celsiusInput;
            double kelvinResult = temperatureConverter.celsiusToKelvin(celsiusInput);
            std::cout << "\n" << celsiusInput << " C = " << kelvinResult << " K\n";
        }
        else if (temperatureOption == 3) {
            system("cls");
            std::cout << " Fahrenheit -> Celsius\n";
            std::cout << "Enter temperature in Fahrenheit: ";
            double fahrenheitInput;
            std::cin >> fahrenheitInput;
            double celsiusResult = temperatureConverter.fahrenheitToCelsius(fahrenheitInput);
            std::cout << "\n" << fahrenheitInput << " F = " << celsiusResult << " C\n";
        }
        else if (temperatureOption == 4) {
            system("cls");
            std::cout << " Fahrenheit -> Kelvin\n";
            std::cout << "Enter temperature in Fahrenheit: ";
            double fahrenheitInput;
            std::cin >> fahrenheitInput;
            double kelvinResult = temperatureConverter.fahrenheightToKelvin(fahrenheitInput);
            std::cout << "\n" << fahrenheitInput << " F = " << kelvinResult << " K\n";
        }
        else if (temperatureOption == 5) {
            system("cls");
            std::cout << " Kelvin -> Celsius\n";
            std::cout << "Enter temperature in Kelvin: ";
            double kelvinInput;
            std::cin >> kelvinInput;
            double celsiusResult = temperatureConverter.kelvinToCelsius(kelvinInput);
            std::cout << "\n" << kelvinInput << " K = " << celsiusResult << " C\n";
        }
        else if (temperatureOption == 6) {
            system("cls");
            std::cout << " Kelvin -> Fahrenheit\n";
            std::cout << "Enter temperature in Kelvin: ";
            double kelvinInput;
            std::cin >> kelvinInput;
            double fahrenheitResult = temperatureConverter.kelvinToFahrenheit(kelvinInput);
            std::cout << "\n" << kelvinInput << " K = " << fahrenheitResult << " F\n";
        }
        else if (temperatureOption == 7) {
            break;
        }

        std::cout << "\nPress Enter to continue...";
        std::cin.ignore();
        std::cin.get();
    }
}

class Weight {
public:
    double kilogramToPounds(double kilogram) {
        return kilogram * 2.20462;
    }
    double poundsToKilogram(double pounds) {
        return pounds / 2.20462;
    }
    double ozToGrams(double oz) {
        return oz * 28.3495;
    }

    double gramsToOz(double g) {
        return g / 28.3495;
    }
};
void weightManager() {
    Weight weightConverter;
    while (true) {
        system("cls");
        int weightOption;
        std::cout << "\n--- WEIGHT MENU ---\n";
        std::cout << "[1] Kilogram -> Pounds\n";
        std::cout << "[2] Pounds -> Kilogram\n";
        std::cout << "[3] Ounces -> Grams\n";
        std::cout << "[4] Grams -> Ounces\n";
        std::cout << "[5] Back to main menu\n";
        std::cout << "Choice: ";
        std::cin >> weightOption;

        if (weightOption == 1) {
            system("cls");
            std::cout << " Kilogram -> Pounds\n";
            std::cout << "Enter mass in Kilogram: ";
            double kilogramInput;
            std::cin >> kilogramInput;
            double poundsResult = weightConverter.kilogramToPounds(kilogramInput);
            std::cout << "\n" << kilogramInput << " kg = " << poundsResult << " lbs\n";
        }
        else if (weightOption == 2) {
            system("cls");
            std::cout << " Pounds -> Kilogram\n";
            std::cout << "Enter mass in Pounds: ";
            double poundsInput;
            std::cin >> poundsInput;
            double kilogramResult = weightConverter.poundsToKilogram(poundsInput);
            std::cout << "\n" << poundsInput << " lbs = " << kilogramResult << " kg\n";
        }
        else if (weightOption == 3) {
            system("cls");
            std::cout << " Ounces -> Grams\n";
            std::cout << "Enter mass in Ounces: ";
            double ouncesInput;
            std::cin >> ouncesInput;
            double gramsResult = weightConverter.ozToGrams(ouncesInput);
            std::cout << "\n" << ouncesInput << " oz = " << gramsResult << " g\n";
        }
        else if (weightOption == 4) {
            system("cls");
            std::cout << " Grams -> Ounces\n";
            std::cout << "Enter mass in Grams: ";
            double gramsInput;
            std::cin >> gramsInput;
            double ouncesResult = weightConverter.gramsToOz(gramsInput);
            std::cout << "\n" << gramsInput << " g = " << ouncesResult << " oz\n";
        }
        else if (weightOption == 5) {
            break;
        }

        std::cout << "\nPress Enter to continue...";
        std::cin.ignore();
        std::cin.get();
    }
}
class Distance {
public:
    double feetToMeters(double feet) {
        return feet * 0.3048;
    }
    double metersToFeet(double meters) {
        return meters / 0.3048;
    }
    double milesToKm(double miles) {
        return miles * 1.60934;
    }
    double kmToMiles(double km) {
        return km / 1.60934;
    }
};
void distanceManager() {
    while (true) {
        Distance distanceConverter;
        system("cls");
        int distanceOption;
        std::cout << "\n--- DISTANCE MENU ---\n";
        std::cout << "[1] Feet -> Meters\n";
        std::cout << "[2] Meters -> Feet\n";
        std::cout << "[3] Miles -> Kilometers\n";
        std::cout << "[4] Kilometers -> Miles\n";
        std::cout << "[5] Back to main menu\n";
        std::cout << "Choice: ";
        std::cin >> distanceOption;

        if (distanceOption == 1) {
            system("cls");
            std::cout << " Feet -> Meters\n";
            std::cout << "Enter distance in Feet: ";
            double feetInput;
            std::cin >> feetInput;
            double metersResult = distanceConverter.feetToMeters(feetInput);
            std::cout << "\n" << feetInput << " ft = " << metersResult << " m\n";
        }
        else if (distanceOption == 2) {
            system("cls");
            std::cout << " Meters -> Feet\n";
            std::cout << "Enter distance in Meters: ";
            double metersInput;
            std::cin >> metersInput;
            double feetResult = distanceConverter.metersToFeet(metersInput);
            std::cout << "\n" << metersInput << " m = " << feetResult << " ft\n";
        }
        else if (distanceOption == 3) {
            system("cls");
            std::cout << " Miles -> Kilometers\n";
            std::cout << "Enter distance in Miles: ";
            double milesInput;
            std::cin >> milesInput;
            double kmResult = distanceConverter.milesToKm(milesInput);
            std::cout << "\n" << milesInput << " mi = " << kmResult << " km\n";
        }
        else if (distanceOption == 4) {
            system("cls");
            std::cout << " Kilometers -> Miles\n";
            std::cout << "Enter distance in Kilometers: ";
            double kmInput;
            std::cin >> kmInput;
            double milesResult = distanceConverter.kmToMiles(kmInput);
            std::cout << "\n" << kmInput << " km = " << milesResult << " mi\n";
        }
        else if(distanceOption == 5){
            break;
        }
        std::cout << "\nPress Enter to continue...";
        std::cin.ignore(); 
        std::cin.get();
    }
}

int main()
{
    system("cls");
    std::cout << "\n======================================\n";
    std::cout << "|    UNIVERSAL UNIT CONVERTER v1.0   |\n";
    std::cout << "======================================\n";
    std::cout << "| [1] Temperature (C -> F)           |\n";
    std::cout << "| [2] Weight      (Lbs -> Kg)        |\n";
    std::cout << "| [3] Distance    (Feet -> Meters)   |\n";
    std::cout << "| [4] Exit                           |\n";
    std::cout << "======================================\n";
    std::cout << "Enter your choice: ";
    int userChoice;
    std::cin >> userChoice;
    if (userChoice == 1) {
        temperatureManager();
    }
    else if (userChoice == 2) {
        weightManager();
    }
    else if (userChoice == 3) {
        distanceManager();
    }
}


