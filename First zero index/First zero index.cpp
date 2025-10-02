#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int findFirstZero(const vector<int>& arr) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    srand(time(0));

    vector<int> ions(10);
    cout << "Ions array: ";
    for (int i = 0; i < ions.size(); i++) {
        ions[i] = rand() % 5;
        cout << ions[i] << " ";
    }
    cout << endl;

    int index = findFirstZero(ions);
    cout << "First zero index: " << index << endl;

    return 0;
}
