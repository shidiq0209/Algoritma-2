#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class SolutionManual {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        for (int s : students) q.push(s);

        int sandwichIndex = 0;
        int siklusPenolakan = 0;

        while (!q.empty() && siklusPenolakan < q.size()) {
            if (q.front() == sandwiches[sandwichIndex]) {
                q.pop();
                sandwichIndex++;
                siklusPenolakan = 0;
            } else {
                int currentStudent = q.front();
                q.pop();
                q.push(currentStudent);
                siklusPenolakan++;
            }
        }

        return q.size();
    }
};

int main() {
    SolutionManual solusi;

    // Contoh input
    vector<int> students = {1, 1, 0, 0};
    vector<int> sandwiches = {0, 1, 0, 1};

    int hasil = solusi.countStudents(students, sandwiches);

    cout << "Sisa siswa: " << hasil << endl;

    return 0;
}
