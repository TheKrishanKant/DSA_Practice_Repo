class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n = candies.size();
        vector<bool> result(n, true);
        
        for(int i = 0; i< n; i++){
            candies[i] += extraCandies;
            for(int j =0; j< n; j++){
                if(candies[i]<candies[j]){
                    result[i] = false;
                }
            }
            candies[i]-=extraCandies;
        }
        return result;
    }
};