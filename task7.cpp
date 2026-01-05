#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> num = {1, 2, 3};

    vector<int>::iterator it = num.begin();

    cout << *it << endl;
    it++;
    cout << *it << endl;
    cout << *(num.end() - 1) << endl;

    return 0;
}
