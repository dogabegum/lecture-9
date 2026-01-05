#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> values(3, 0);

    cout << values.size() << endl;
    cout << values.capacity() << endl;

    values.resize(6, 5);

    for (int x : values) {
        cout << x << " ";
    }
    cout << endl;

    cout << values.size() << endl;
    cout << values.capacity() << endl;

    return 0;
}
