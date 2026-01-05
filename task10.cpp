#include <iostream>
#include <vector>
using namespace std;

int main() {
    int arr[3] = {1, 2, 3};
    vector<int> v = {1, 2, 3};

    v.push_back(4);

    cout << "Vector updated" << endl;
    return 0;
}
