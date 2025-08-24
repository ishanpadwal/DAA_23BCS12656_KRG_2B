#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<vector<int>> countFreq(vector<int>& arr) {
        unordered_map<int,int> freq;
        for (int i = 0; i < arr.size(); i++) {
        int x = arr[i];    
        freq[x]++;
}

        vector<vector<int>> ans;
        for (auto it : freq) {
            ans.push_back({it.first, it.second});
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};
