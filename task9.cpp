#include <iostream>
#include <vector>
using namespace std;

int main() {
    int arr[5] = {12, 7, 9, 21, 13};
    vector<int> v(arr, arr + 5);

    v.pop_back();
    v.push_back(15);

    for (int x : v) {
        cout << x << " ";
    }
    cout << endl;

    cout << v.size() << endl;
    return 0;
}
