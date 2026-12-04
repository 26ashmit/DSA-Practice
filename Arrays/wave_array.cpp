
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6};

    int n = arr.size();

    for(int i = 0; i + 1 < n; i += 2) {
        reverse(arr.begin() + i, arr.begin() + i + 2);
    }

    for(int x : arr) {
        cout << x << " ";
    }

    return 0;
}
