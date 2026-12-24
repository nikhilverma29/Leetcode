class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int maxpile = piles[0];
        for(int i=0; i<n; i++){
            if(piles[i]>maxpile){
                maxpile = piles[i];
            }
        }
        int left = 1;
        int right = maxpile;
        int result = maxpile;
        while(left<=right){
            int mid = left+(right-left)/2;
            long long totalhours = 0;
            for(int i=0; i<n; i++){
                totalhours += piles[i]/mid;
                if(piles[i]%mid != 0){
                    totalhours++;
                }
            }
            if(totalhours<=h){
                result = mid;
                right = mid-1;
            }
            else{
                left = mid+1;
            }
        }
        return result;
    }
};