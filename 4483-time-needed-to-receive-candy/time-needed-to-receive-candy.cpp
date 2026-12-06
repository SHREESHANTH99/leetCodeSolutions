class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
       int  children=numChildren+1;
       int ans=0;
       while(children>0){
        ans++;
        int childCandies=8;
        int adultCandies=4;
        if(numAdults<4){
            childCandies+=(4-numAdults);
            numAdults=0;
        }
        else{
            numAdults-=4;
        }
        children=max(0,children-childCandies);
       }
       return (ans-1)*5;
    }
};