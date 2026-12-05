
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        vector<int> ans;
        int carry = 1;

        for(int i = n - 1; i >= 0; i--) {
            int sm = digits[i] + carry;

            ans.push_back(sm % 10);
            carry = sm / 10;
        }

        if(carry == 1) {
            ans.push_back(1);
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> digits = {9, 9, 9};

    vector<int> result = obj.plusOne(digits);

    cout << "Output: ";

    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}
