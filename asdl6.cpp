#include <iostream>
using namespace std;

int maxProfit(int arr[], int n) {
    int profit = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[i - 1]) {
            profit += arr[i] - arr[i - 1];
        }
    }
    return profit;
}

int main() {
    int N;
    cout << "Enter number of days: ";
    cin >> N;

    int arr[1000];
    cout << "Enter stock prices: ";
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    cout << "Maximum Profit: " << maxProfit(arr, N) << endl;
    return 0;
}
