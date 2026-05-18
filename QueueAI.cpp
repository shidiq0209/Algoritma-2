#include <iostream>
#include <vector>
using namespace std;

int timeRequiredToBuy(vector<int>& tickets, int k) {
    int time = 0;
    int n = tickets.size();

    for (int i = 0; i < n; i++) {
        // Jika orang i sebelum atau sama dengan k
        if (i <= k) {
            time += min(tickets[i], tickets[k]);
        } else {
            // Jika orang i setelah k
            time += min(tickets[i], tickets[k] - 1);
        }
    }
    return time;
}

int main() {
    // Contoh 1
    vector<int> tickets1 = {2,3,2};
    int k1 = 2;
    cout << "Output contoh 1: " << timeRequiredToBuy(tickets1, k1) << endl;

    // Contoh 2
    vector<int> tickets2 = {5,1,1,1};
    int k2 = 0;
    cout << "Output contoh 2: " << timeRequiredToBuy(tickets2, k2) << endl;

    return 0;
}
