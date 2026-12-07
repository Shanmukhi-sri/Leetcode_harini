class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
      int food=0;

       for(int i=0;i<n;i++){
        if(hamsters[i]=='H'){
              if(i>0 && hamsters[i-1]=='F'){
                continue;
            }
          else if(i+1<n  && hamsters[i+1]=='.'){
                food++;
                hamsters[i+1]='F';
            }
            else if(i>0 && hamsters[i-1]=='.'){
                food++;
                hamsters[i-1]='F';
            }

            else{
                return -1;
            }
        }
       }

return food;

    }
};