class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        int ans=-1;
        unordered_map<int,int> m;
        vector<int> st;
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
               if(m.find(s[i]-'0')==m.end()){
                 m.insert({s[i]-'0',1});
               }
               else{
                m[(s[i]-'0')]++;
               }
            }
        }
        for(auto val:m){
            st.push_back(val.first);
        }
        sort(st.begin(),st.end(),greater<>());
        if(m.size()<2){
            return -1;
        }
        return st[1];
        
        
    }
};