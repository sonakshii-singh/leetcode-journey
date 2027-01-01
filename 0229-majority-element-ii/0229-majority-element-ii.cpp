class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int el1=INT_MIN,el2=INT_MIN;
        int cnt1=0, cnt2=0;
        for(int i=0; i<nums.size(); i++){
            if(cnt1==0 && nums[i]!=el2){
                cnt1++;
                el1=nums[i];
            }
           else if(cnt2==0 && nums[i]!=el1){
                cnt2++;
                el2=nums[i];
            }
            else if(nums[i]==el1) cnt1++;
            else if(nums[i]==el2) cnt2++;
            else cnt1--,cnt2--;
        }
        vector<int> ans;
        int cn1=0, cn2=0; 
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==el1) cn1++;
            if(nums[i]==el2) cn2++;
        }
        int mini= (int)(nums.size()/3) ;
        if(cn1>mini) ans.push_back(el1);
        if(cn2>mini && el1!=el2) ans.push_back(el2);
        return ans;
    }
};