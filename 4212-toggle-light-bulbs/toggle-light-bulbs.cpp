//using hashtable solution
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size(); 
        vector<int> freq(101,0); 
        vector<int> ans; 
        for(auto x: bulbs){
            freq[x]++; 
        }
        // sort(freq.begin(), freq.end());  
        for(int i = 0; i < 101; i++){
            if(freq[i] % 2 != 0){
                ans.push_back(i); 
            }
        }            

        sort(ans.begin(), ans.end()); 
        return ans; 
    }
};