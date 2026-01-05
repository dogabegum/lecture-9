#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums = {10, 20, 30, 40};

    nums.push_back(50);
    nums.push_back(60);
    nums.pop_back();

    cout << nums.empty() << endl;

    nums.clear();
    cout << nums.size() << endl;

    return 0;
}
