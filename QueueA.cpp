#include <iostream>
#include <vector>
using namespace std;

class SolutionAI {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int counts[2] = {0, 0};
        for (int student : students) counts[student]++;
        for (int sandwich : sandwiches) {
            if (counts[sandwich] == 0) break;
            counts[sandwich]--;
        }
        return counts[0] + counts[1];
    }
};

int main() {
    SolutionAI sol;
    vector<int> students = {1, 1, 0, 0};
    vector<int> sandwiches = {0, 1, 0, 1};

    cout << "Sisa siswa: " << sol.countStudents(students, sandwiches) << endl;
    return 0;
}
