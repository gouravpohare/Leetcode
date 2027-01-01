class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int len = flowerbed.size();
        for(int i=0; i<len; i++){
            if(flowerbed[i] == 0){

                bool leftempty = (i == 0 || flowerbed[i-1] == 0);// checking leftside empt or missing

                bool rightempty = (i == len - 1 || flowerbed[i+1] == 0);//same for right

                if(leftempty && rightempty){
                    flowerbed[i] = 1;
                    n--;
                }


            }
        }
        return n<=0;
    }
};