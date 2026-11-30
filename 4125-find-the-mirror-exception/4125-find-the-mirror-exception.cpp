class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int>s(nums.begin(),nums.end());
        int n=nums.size();
        int ans=-1;
        for(int i=0;i<nums.size();i++){
            string str=to_string(nums[i]);
           reverse(str.begin(),str.end());
           int rev=stoi(str);

           if(s.find(rev)==s.end()) {
            return nums[i];
           }
        }
        return -1;

    }
};