class Solution {
public:
    vector<vector<string>> findDuplicate(vector<string>& paths) {
        vector<vector<string>>ans;
        unordered_map<string,vector<string>>mp;
        for(string &s:paths){
            string dir="";
            int i=0, N=s.size();
            while(i<N && s[i]!=' ') dir+=s[i++];
            i++;
            string a="";
            while(i<N){
                if(s[i]=='('){
                    string content="";
                    while(s[i]!=')') content+=s[i++];
                    mp[content].emplace_back(dir+'/'+a);
                    a="";
                    i++;
                    if(i==N) break;
                    i++;
                }
                a+=s[i++];
            }
        }
        for(const auto&[x,y]:mp){
            if(y.size()>1)
                ans.emplace_back(y);
        }
        return ans;
    }
};
