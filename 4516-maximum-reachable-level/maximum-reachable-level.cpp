class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int mx=INT_MIN;
        while(t>0 && x<100){
            if(x<70 && t>=fastRate){
                x+=1;
                t-=fastRate;
            }else if(x>=70 && t>=slowRate){
                x+=1;
                t-=slowRate;
            }else{
                break;
            }
        }
        return x;
    }
};