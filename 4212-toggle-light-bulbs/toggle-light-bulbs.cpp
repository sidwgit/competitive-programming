class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size(); 
        //sort(bulbs.begin(), bulbs.end()); 
        unordered_map<int, int> freq;
        vector<int> ans; 
        for(auto x: bulbs){
            freq[x]++; 
        }
        for(auto [key,value]: freq){
            if(value % 2 != 0){
                ans.push_back(key); 
            }
        }            

        sort(ans.begin(), ans.end()); 
        return ans; 
    }
};