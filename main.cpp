
#include <iostream>
using namespace std;

// Base Class
class Passenger {
protected:
    string name;
    int age;
    float distance;

public:
    Passenger(string n, int a, float d) {
        name = n;
        age = a;
        distance = d;
    }

    virtual float fare() {
        return distance * 5;
    }

    virtual void display() {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nDistance: " << distance;
        cout << "\nBase Fare: " << distance * 5;
        cout << "\nFinal Fare: " << fare() << endl;
    }
};

// Student Class
class Student : public Passenger {
public:
    Student(string n, int a, float d) : Passenger(n, a, d) {}

    float fare() override {
        return distance * 5 * 0.80;
    }
};

// Senior Citizen Class
class Senior : public Passenger {
public:
    Senior(string n, int a, float d) : Passenger(n, a, d) {}

    float fare() override {
        return distance * 5 * 0.70;
    }
};

// Premium Senior - Multilevel Inheritance
class PremiumSenior : public Senior {
public:
    PremiumSenior(string n, int a, float d) : Senior(n, a, d) {}

    float fare() override {
        return distance * 5 * 0.60;
    }
};

// Divyang Class
class Divyang : public Passenger {
public:
    Divyang(string n, int a, float d) : Passenger(n, a, d) {}

    float fare() override {
        return distance * 5 * 0.60;
    }
};

int main() {
    string name;
    int age, choice;
    float distance;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Age: ";
    cin >> age;

    cout << "Enter Distance: ";
    cin >> distance;

    cout << "\n1. Student";
    cout << "\n2. Senior Citizen";
    cout << "\n3. Divyang";
    cout << "\n4. Premium Senior";
    cout << "\nEnter Choice: ";
    cin >> choice;

    Passenger* p;

    switch (choice) {
        case 1: p = new Student(name, age, distance); break;
        case 2: p = new Senior(name, age, distance); break;
        case 3: p = new Divyang(name, age, distance); break;
        case 4: p = new PremiumSenior(name, age, distance); break;
        default:
            cout << "Invalid Choice!";
            return 0;
    }

    cout << "\n----- BUS TICKET -----";
    p->display();

    delete p;
    return 0;
}
