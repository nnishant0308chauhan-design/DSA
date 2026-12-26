class Solution {
public:
    string reversePrefix(string word, char ch) {
        int n;
        for(int i=0;i<word.size();i++){
            if(word[i]==ch){
                n=i;
                 reverse(word.begin(),word.begin()+i+1);
                  break;
            }
        }
        return word;
    }
};