

class Solution {
public:

long long gcd(long long a,long long b){
    while(b!=0){
         long long temp=a%b;
        a=b;
        b=temp;

   }
   return a;
 }

long long lcm(long long a,long long b){
    return (a/gcd(a,b))*b;
}

int nthUglyNumber(int n, int a, int b, int c) {
long long l=0;
long long h=1LL*2*1e9;

long long ab=lcm(a,b);
long long bc=lcm(b,c);
long long ca=lcm(c,a);
long long abc=lcm(ab,c);

while(l<h){
long long m=l+(h-l)/2;
long long cnt=(m/a)+(m/b)+(m/c)-(m/ab)-(m/bc)-(m/ca)+(m/abc);
    if(cnt>=n){
        h=m;
    }
    else{
        l=m+1;
    }
}
return (int)l;
        
    }
};