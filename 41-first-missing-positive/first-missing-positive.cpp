class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_map<int,int> mp;
        
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0) mp[nums[i]]++;
        }

            int i =1;
        while(true){
            if(mp.find(i)==mp.end()) return i;
            i++;
        }
        return -1;
    }
};