class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> ans;
        int n = num.size();
        int i = 0;

        string number = "";

        while(i < n) {
            number += to_string(num[i]);
            i++;
        }

        int j = number.size() - 1;
        int carry = k;

        while(j >= 0 || carry > 0) {
            if(j >= 0) {
                carry += number[j] - '0';
                j--;
            }

            ans.push_back(carry % 10);
            carry /= 10;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};