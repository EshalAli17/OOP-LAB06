#include <iostream>
using namespace std;

class Device {
protected:
    string brand, model;
public:
    Device(string b="", string m="") : brand(b), model(m) {}
    void showDevice() {
        cout << "Brand: " << brand << "\nModel: " << model << endl;
    }
};

class Smartphone : virtual public Device {
protected:
    int simSlots;
public:
    Smartphone(string b="", string m="", int s=1)
        : Device(b,m), simSlots(s) {}

    void showSmartphone() {
        cout << "SIM Slots: " << simSlots << endl;
    }
};

class Tablet : virtual public Device {
protected:
    bool stylus;
public:
    Tablet(string b="", string m="", bool st=false)
        : Device(b,m), stylus(st) {}

    void showTablet() {
        cout << "Stylus Support: " << (stylus ? "Yes" : "No") << endl;
    }
};

class HybridDevice : public Smartphone, public Tablet {
public:
    HybridDevice(string b, string m, int sims, bool sty)
        : Device(b,m), Smartphone(b,m,sims), Tablet(b,m,sty) {}

    void display() {
        showDevice();
        showSmartphone();
        showTablet();
    }
};

int main() {
    HybridDevice hd("TechCo", "X-Ultimate", 2, true);
    hd.display();
}
