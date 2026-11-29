class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        int val = 0;
        vector<pair<int,int>> v;

        for(auto it : boxTypes) {
            v.push_back({it[1], it[0]});
        }

        sort(v.rbegin(), v.rend());

        for(auto it : v) {
            if(truckSize >= it.second) {
                val += it.second * it.first;
                truckSize -= it.second;
            }
            else if(truckSize > 0) {
                val += truckSize * it.first;
                break;
            }
            else {
                break;
            }
        }

        return val;
    }
};