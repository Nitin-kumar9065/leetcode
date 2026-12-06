class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans="";
        int n=word1.size();
        int m=word2.size();

         int i=0;

         while(i<n||i<m){
            if(i<n){
                ans=ans+word1[i];
            }
            if(i<m){
                ans=ans+word2[i];
            }
            i++;
            
         }
     return ans;    

        
    }
};