#include <iostream>
using namespace std;

long long countTrailingZeroes(long long num) {
    long long count = 0;
    while (num >= 5) {
        count += num / 5;
        num /= 5;
    }
    return count;
}

long long findSmallestNumber(long long n) {
    long long low = 0, high = 5 * n, ans = -1;
    while (low <= high) {
        long long mid = (low + high) / 2;
        if (countTrailingZeroes(mid) >= n) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    int choice;
    do {
        long long n;
        cout << "Enter number of trailing zeroes required: ";
        cin >> n;
        cout << "Smallest number whose factorial contains at least " << n 
             << " trailing zeroes is: " << findSmallestNumber(n) << endl;
        cout << "Do you want to try again? (1-Yes / 0-No): ";
        cin >> choice;
    } while (choice == 1);
    return 0;
}
