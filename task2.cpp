#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> scores = {88, 67, 79, 84};

    for (int i = 0; i < scores.size(); i++) {
        cout << scores[i] << " ";
    }
    cout << endl;

    for (int x : scores) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
