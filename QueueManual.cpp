#include <iostream>
#include <vector>
using namespace std;

int timeRequiredToBuy(vector<int>& tickets, int k) {
    int time = 0;
    int n = tickets.size();

    // selama orang k masih punya tiket
    while (tickets[k] > 0) {
        for (int i = 0; i < n; i++) {
            if (tickets[i] > 0) {
                tickets[i]--;   // orang i beli 1 tiket
                time++;         // tambah waktu 1 detik
                if (tickets[k] == 0) {
                    return time; // orang k selesai
                }
            }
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
