class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int maxCandies = INT_MIN;
        for(int i=0; i<candies.size(); i++){
            if(candies[i] > maxCandies){
                maxCandies = candies[i];
            }
        }
        vector<bool> result(candies.size(), true);
        for(int i=0; i<candies.size(); i++){
            if((candies[i] + extraCandies) < maxCandies){
                result[i] = false;
            }

        }
        return result;
    }
};