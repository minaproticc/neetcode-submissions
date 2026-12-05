class Solution {
public:
    int sumSquares(int n){
        int sum=0;
        while(n>0){
            int cifra=n%10;
            sum+=cifra*cifra;
            n=n/10;
        }
        return sum;
    }

    bool isHappy(int n) {
        unordered_set<int> s;

        if(sumSquares(n)==1)
            return true;

        while(sumSquares(n)!=1){
            n=sumSquares(n);
            if(s.find(n)!=s.end())
                return false;
            s.insert(n);
        
        }

        return true;


    }
};
