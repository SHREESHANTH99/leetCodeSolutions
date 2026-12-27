class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<pair<char,int>> pair1;
        vector<pair<char,int>> pair2;
        for(int i=0;i<s.size();i++){
            pair2.push_back({t[i],i});
            pair1.push_back({s[i],i});
        }
        long long cost=0;
        sort(pair2.begin(),pair2.end());
        sort(pair1.begin(),pair1.end());
        for(int i=0;i<pair1.size();i++){
            cost+=abs(pair1[i].second-pair2[i].second);
        }
        return cost;
    }
};