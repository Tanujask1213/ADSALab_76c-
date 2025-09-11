#include <iostream>
using namespace std;

bool canFinish(int task[], int N, int D, int capacity) {
    int days = 1, work = 0;
    for (int i = 0; i < N; i++) {
        if (task[i] > capacity) return false; 
        if (work + task[i] <= capacity) {
            work += task[i];
        } else {
            days++;
            work = task[i];
        }
    }
    return days <= D;
}

int minWorkPerDay(int task[], int N, int D) {
    int low = 0, high = 0, ans = -1;
    for (int i = 0; i < N; i++) {
        if (task[i] > low) low = task[i];
        high += task[i];
    }

    while (low <= high) {
        int mid = (low + high) / 2;
        if (canFinish(task, N, D, mid)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    int N, D;
    cout << "Enter number of tasks: ";
    cin >> N;

    int task[1000];
    cout << "Enter task workloads: ";
    for (int i = 0; i < N; i++) cin >> task[i];

    cout << "Enter number of days: ";
    cin >> D;

    cout << "Minimum work per day required: " << minWorkPerDay(task, N, D) << endl;
    return 0;
}
