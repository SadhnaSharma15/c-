#include <iostream>
#include <cmath>    // for pow(), round()
using namespace std;

class Count {
public:
    Count() {}
    int countofdigits(int x) {
        if (x == 0) return 1;
        if (x < 0) x = -x;
        int count = 0;
        while (x > 0) {
            x = x / 10;
            count++;
        }
        return count;
    }
};

class Armstrong : public Count {
public:
    Armstrong() {}
    bool Armstrongnumber(int n) {
        if (n < 0) return false;            // negative numbers → not Armstrong
        int original = n;
        int d = countofdigits(n);
        int sum = 0;                         // initialize sum

        int temp = n;
        while (temp > 0) {
            int digit = temp % 10;
            // compute digit^d, round it and cast to int
            sum += int(round(pow(digit, d)));
            temp = temp / 10;
        }

        return (sum == original);
    }
};

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    Armstrong a;
    if (a.Armstrongnumber(num)) {
        cout << num << " is an Armstrong number." << endl;
    } else {
        cout << num << " is not an Armstrong number." << endl;
    }
    return 0;
}
