// ConsoleApplication23.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

class Circle {
private:
    double radius;
public:
    Circle(double r = 1) : radius(r) {}
    bool operator==(const Circle& other) const {
        return radius == other.radius;
    }
    bool operator>(const Circle& other) const {
        return radius > other.radius; 
    }
    Circle& operator+=(double value) {
        radius += value;
        return *this;
    }
    Circle& operator-=(double value) {
        radius -= value;
        if (radius < 0) radius = 0;
        return *this;
    }

    void show() const {
        cout << "Radius: " << radius << endl;
    }
};
class Airplane {
private:
    string type;
    int passengers;
    int maxPassengers;
public:
    Airplane(string t = "Unknown", int p = 0, int maxP = 100)
        : type(t), passengers(p), maxPassengers(maxP) {
    }
    bool operator==(const Airplane& other) const {
        return type == other.type;
    }
    bool operator>(const Airplane& other) const {
        return maxPassengers > other.maxPassengers;
    }
    Airplane& operator++() {
        if (passengers < maxPassengers)
            passengers++;
        return *this;
    }
    Airplane& operator--() {
        if (passengers > 0)
            passengers--;
        return *this;
    }
    void show() const {
        cout << "Type: " << type
            << ", Passengers: " << passengers
            << "/" << maxPassengers << endl;
    }
};
int main() {
    Circle c1(5), c2(7);
    cout << "Circle:\n";
    c1.show();
    c2.show();
    cout << "Equal radii? " << (c1 == c2) << endl;
    cout << "c1 > c2? " << (c1 > c2) << endl;
    c1 += 3;
    c2 -= 2;
    c1.show();
    c2.show();
    Airplane a1("Boeing", 50, 100);
    Airplane a2("Airbus", 70, 120);
    cout << "\nAirplane:\n";
    a1.show();
    a2.show();
    cout << "Same type? " << (a1 == a2) << endl;
    cout << "a1 > a2? " << (a1 > a2) << endl;
    ++a1;
    --a2;
    a1.show();
    a2.show();
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
