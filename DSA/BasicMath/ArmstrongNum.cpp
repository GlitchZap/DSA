#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int original = n;
    int digits = 0;
    int temp = n;

    // count digits
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    int sum = 0;
    temp = n;

    // compute Armstrong sum
    while (temp > 0) {
        int lastdigit = temp % 10;
        sum += pow(lastdigit, digits);
        temp /= 10;
    }

    if (sum == original) {
        cout << original << " is an Armstrong Number.";
    } else {
        cout << original << " is not an Armstrong Number.";
    }

    return 0;
}
