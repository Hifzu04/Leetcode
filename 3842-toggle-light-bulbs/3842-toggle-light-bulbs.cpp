class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans; 
        map<int,int>mpp;
        for(auto x : bulbs){
            mpp[x]++;
        }
        for(auto x : mpp){
            int freq = x.second;
            if(freq &1 ){
                ans.push_back(x.first);
            }
        }

        return ans ;
    }
};