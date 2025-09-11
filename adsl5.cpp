#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;

struct Shop {
    int start, end;
};

bool compare(Shop a, Shop b) {
    return a.end < b.end;
}

int maxShopsVisited(int S[], int E[], int N, int K) {
    Shop shops[1000];  

    for (int i = 0; i < N; i++) {
        shops[i].start = S[i];
        shops[i].end = E[i];
    }

    sort(shops, shops + N, compare);

    priority_queue<int, int, greater<int>> pq;
    int count = 0;

    for (int i = 0; i < N; i++) {
        if (!pq.empty() && pq.top() <= shops[i].start) {
            pq.pop();
            pq.push(shops[i].end);
            count++;
        } else if ((int)pq.size() < K) {
            pq.push(shops[i].end);
            count++;
        }
    }
    return count;
}

int main() {
    int N, K;
    cout << "Enter number of shops: ";
    cin >> N;

    int S[1000], E[1000];

    cout << "Enter start times: ";
    for (int i = 0; i < N; i++) cin >> S[i];

    cout << "Enter end times: ";
    for (int i = 0; i < N; i++) cin >> E[i];

    cout << "Enter number of persons: ";
    cin >> K;

    cout << "Maximum shops visited: " << maxShopsVisited(S, E, N, K) << endl;
    return 0;
}
