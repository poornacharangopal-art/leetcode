class Solution {
public:
    int countPrimes(int n) {
        if(n<=2){
            return 0;
        }
        vector<bool>isprime(n+1,true);
        isprime[0]=isprime[1]=false;
        int count=n-2;
        for(int i=2;i*i<n;i++){
            if(isprime[i]){
                for(int j=i*i;j<n;j+=i){
                    if(isprime[j]){
                        isprime[j]=false;
                        count--;
                    }
                }
            }
        }
        return count;
    }
};