#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter the limit: ";
    cin >> N;

    cout << "Lucky numbers between 1 and " << N << " are:\n";

    for (int i = 1; i <= N; i++) {
        int sum = 0, temp = i;

        // Calculate sum of digits
        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }

        // Check if sum of digits is prime
        bool isPrime = sum > 1;
        for (int j = 2; j * j <= sum && isPrime; j++) {
            if (sum % j == 0)
                isPrime = false;
        }

        if (isPrime)
            cout << i << " ";
    }

    cout << endl;
    return 0;
}
