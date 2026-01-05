#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> scores;

    scores.push_back(10);
    scores.push_back(20);
    scores.push_back(30);

    for (int i = 0; i < scores.size(); i++) {
        cout << scores[i] << " ";
    }
    cout << endl;

    cout << "Size: " << scores.size() << endl;
    return 0;
}
