class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        
        int i = 0;
        int k = 0;
        int j = 0;
        int len1 = word1.length(); 
        int len2 = word2.length();
        string res = "";

        while(i < len1 && j < len2){
            if(k%2 == 0){
              res += word1[i];
              i++;
              k++;
            }
            else{
                res += word2[j];
                j++;
                k++;

            }
        }

        while(i < len1){
            res += word1[i];
            i++;
            k++;
        }

        while(j < len2){
            res += word2[j];
            j++;
            k++;
        }

        return res;
    }
};