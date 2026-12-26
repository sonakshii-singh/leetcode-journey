class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,int> mpp;
        for(auto x:bulbs){
            mpp[x]++;
        }
        for(auto it:mpp){
            if(it.second%2){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};