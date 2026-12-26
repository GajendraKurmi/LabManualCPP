#include <iostream>
#include <vector>
#include <ranges>
#include <concepts>
using namespace std;

template <typename T>
concept Numeric = integral<T> || floating_point<T>;

template <Numeric T>
void process(vector<T> data) {

    auto result = data
        | views::filter([](T x) {
            return x > 10;
        })
        | views::transform([](T x) {
            return x * 2;
        });

    cout << "Processed Data:\n";

    for (auto x : result) {
        cout << x << " ";
    }

    cout << endl;
}

int main() {
    vector<int> numbers = {
        5, 10, 15, 20, 25, 30
    };

    process(numbers);

    return 0;
}