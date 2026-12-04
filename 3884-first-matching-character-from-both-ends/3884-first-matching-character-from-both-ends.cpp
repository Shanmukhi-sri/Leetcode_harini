class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int ans=0;
        if(n==1) return 0;
        for(int i=0;i<n;i++){
        if(s[i]==s[n-i-1]){
            ans=i;
            return ans;
            break;
}
    }
   return -1;

    }
};