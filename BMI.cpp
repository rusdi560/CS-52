#include <iostream>
#include <string>
using namespace std;

int main() {
    // Part 1: Prompt for input
    string name;
    int feet, inches;
    double weight;

    cout << "Hello, whose BMI shall I calculate? ";
    cin >> name;

    cout << "Okay first I need " << name << "'s height. I'll take it in feet and inches." << endl;
    cout << "Feet first... ";
    cin >> feet;

    cout << "Now inches... ";
    cin >> inches;

    cout << "Thanks. Now I need " << name << "'s weight in pounds." << endl;
    cout << name << "'s weight... ";
    cin >> weight;

    // Part 2: Calculate total inches
    int totalInches = (feet * 12) + inches;
    cout << "Total height in inches: " << totalInches << endl; // bisa dicomment nanti

    // Part 3: Calculate height in meters
    double heightMeters = totalInches * 0.0254;  // konversi ke meter
    cout << "Height in meters: " << heightMeters << endl; // bisa dicomment nanti

    // Part 4: Calculate BMI
    // Rumus BMI: weight (kg) / (height (m)^2)
    // Konversi weight dari pounds ke kg (1 pound = 0.453592 kg)
    double weightKg = weight * 0.453592;
    double bmi = weightKg / (heightMeters * heightMeters);

    cout << name << "'s BMI is: " << bmi << endl;

       return 0;
}
