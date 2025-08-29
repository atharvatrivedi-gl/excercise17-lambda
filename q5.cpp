#include <iostream>
#include <functional>
using namespace std;

int main() {
    function<int(int)> fact = [&](int n) {
        if (n <= 1) return 1;
        return n * fact(n - 1);
    };

    int x = 1;
    cout << "Factorial of " << x << " is " << fact(x) << endl;

    x = 5;
    cout << "Factorial of " << x << " is " << fact(x) << endl;

    x = 7;
    cout << "Factorial of " << x << " is " << fact(x) << endl;

    return 0;
}
