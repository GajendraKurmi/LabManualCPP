#include <iostream>
using namespace std;

struct Meter {};
struct Kilometer {};
struct Centimeter {};

template <class Unit>
class Quantity {
public:
    double value;

    Quantity(double v) {
        value = v;
    }
};

constexpr double toMeter(double value, double factor) {
    return value * factor;
}

int main() {
    Quantity<Meter> m(100);
    Quantity<Kilometer> km(2);
    Quantity<Centimeter> cm(50);

    cout << "Meter: " << m.value << " m" << endl;

    cout << "Kilometer to Meter: "
         << toMeter(km.value, 1000) << " m" << endl;

    cout << "Centimeter to Meter: "
         << toMeter(cm.value, 0.01) << " m" << endl;

    return 0;
}