#include <iostream>
using namespace std;

//--------------------------
// 1. Class Student
//--------------------------
class Student {
private:
    string name;
    int rollNumber;

public:
    Student(string n, int r) {
        name = n;
        rollNumber = r;
    }

    void display() {
        cout << "Name: " << name << ", Roll Number: " << rollNumber << endl;
    }
};

//--------------------------
// 2. Class Car - Encapsulation
//--------------------------
class Car {
private:
    string model;
    int year;
    float speed;

public:
    void setModel(string m) { model = m; }
    void setYear(int y) { year = y; }
    void setSpeed(float s) { speed = s; }

    string getModel() { return model; }
    int getYear() { return year; }
    float getSpeed() { return speed; }
};

//--------------------------
// 3 & 4. Device Hierarchy - Abstraction & Polymorphism
//--------------------------
class Device {
private:
    string brand;
    float powerConsumption;

public:
    void setBrand(string b) { brand = b; }
    void setPowerConsumption(float pc) { powerConsumption = pc; }

    string getBrand() { return brand; }
    float getPowerConsumption() { return powerConsumption; }

    virtual void displayInfo() = 0;             // Abstraction
    virtual float calculateDiscount() = 0;      // Polymorphism
};

class Laptop : public Device {
private:
    int ramSize;

public:
    Laptop(string b, float pc, int ram) {
        setBrand(b);
        setPowerConsumption(pc);
        ramSize = ram;
    }

    void displayInfo() override {
        cout << "Laptop - Brand: " << getBrand()
             << ", Power: " << getPowerConsumption()
             << "W, RAM: " << ramSize << "GB\n";
    }

    float calculateDiscount() override {
        return 0.10f; // 10% discount
    }
};

class Smartphone : public Device {
private:
    bool has5G;

public:
    Smartphone(string b, float pc, bool h5g) {
        setBrand(b);
        setPowerConsumption(pc);
        has5G = h5g;
    }

    void displayInfo() override {
        cout << "Smartphone - Brand: " << getBrand()
             << ", Power: " << getPowerConsumption()
             << "W, 5G Support: " << (has5G ? "Yes" : "No") << "\n";
    }

    float calculateDiscount() override {
        return has5G ? 0.15f : 0.05f;
    }
};

//--------------------------
// 5. Abstract Class Animal - Pure Virtual Functions
//--------------------------
class Animal {
public:
    virtual void makeSound() = 0;
    virtual void move() = 0;
};

class Lion : public Animal {
public:
    void makeSound() override {
        cout << "Lion roars!\n";
    }

    void move() override {
        cout << "Lion runs.\n";
    }
};

class Fish : public Animal {
public:
    void makeSound() override {
        cout << "Fish blubs.\n";
    }

    void move() override {
        cout << "Fish swims.\n";
    }
};

//--------------------------
// Main Function
//--------------------------
int main() {
    // 1. Student objects using array
    Student students[] = {
        Student("Alice", 101),
        Student("Bob", 102),
        Student("Charlie", 103)
    };

    cout << "Students:\n";
    for (int i = 0; i < 3; i++) {
        students[i].display();
    }

    // 2. Car class - encapsulation
    Car car;
    car.setModel("Tesla Model S");
    car.setYear(2022);
    car.setSpeed(250.5);

    cout << "\nCar Info:\n";
    cout << "Model: " << car.getModel()
         << ", Year: " << car.getYear()
         << ", Speed: " << car.getSpeed() << " km/h\n";

    // 3 & 4. Abstraction + Polymorphism with Device
    Device* devices[2];
    devices[0] = new Laptop("Dell", 65.0, 16);
    devices[1] = new Smartphone("Samsung", 18.5, true);

    cout << "\nDevices Info:\n";
    for (int i = 0; i < 2; i++) {
        devices[i]->displayInfo();
    }

    cout << "\nDevice Discounts:\n";
    for (int i = 0; i < 2; i++) {
        cout << "Discount: " << devices[i]->calculateDiscount() * 100 << "%\n";
    }

    // 5. Abstract Animal class - Polymorphism
    Animal* animals[2];
    animals[0] = new Lion();
    animals[1] = new Fish();

    cout << "\nAnimal Actions:\n";
    for (int i = 0; i < 2; i++) {
        animals[i]->makeSound();
        animals[i]->move();
    }

    // Cleanup
    for (int i = 0; i < 2; i++) {
        delete devices[i];
        delete animals[i];
    }

    return 0;
}
