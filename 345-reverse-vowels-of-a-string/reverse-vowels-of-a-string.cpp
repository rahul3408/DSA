class Solution {
public:
    string reverseVowels(string s) {
        int n=s.length();
        int i=0,j=n-1;
        string vowel="aieouAEIOU";
        while(i<j){
            if(vowel.find(s[i])==string::npos){
                i++;
            }
            if(vowel.find(s[j])==string::npos){
                j--;
            }
            if(vowel.find(s[i])!=string::npos&&vowel.find(s[j])!=string::npos){
               char ch=s[i];
               s[i]=s[j];
               s[j]=ch;
               i++;
               j--;
            }
        }
        return s;
    }
};