#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> finals = {85, 90, 95};
    vector<int> scores = finals;

    if (finals == scores)
        cout << "Vectors are equal";
    else
        cout << "Vectors are not equal";

    return 0;
}
