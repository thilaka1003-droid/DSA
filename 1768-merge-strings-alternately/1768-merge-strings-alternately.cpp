class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans;
        int k=word1.size();
        int l=word2.size();
        int i=0;
        if(k<l){
        while(i<k){
            ans.push_back(word1[i]);
            ans.push_back(word2[i]);
            i++;
        }
        while(i<l){
            ans.push_back(word2[i]);
            i++;
        }
        }
        else if(l<k){
        while(i<l){
            ans.push_back(word1[i]);
            ans.push_back(word2[i]);
            i++;
        }
        while(i<k){
            ans.push_back(word1[i]);
            i++;
        }
        }
        else{
            while(i<l){
            ans.push_back(word1[i]);
            ans.push_back(word2[i]);
            i++;
        }

        }
        return ans;
        
        
    }
};