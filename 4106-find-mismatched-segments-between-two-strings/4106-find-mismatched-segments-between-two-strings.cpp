class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        vector<vector<string>>res;
        string substr1="",substr2="";
        int n=s1.length();
        for(int i=0;i<n;i++){
            if(s1[i]!=s2[i]){
                substr1=substr1+s1[i];
                substr2=substr2+s2[i];
            }
            if(s1[i]==s2[i]&&substr1.length()){
                res.push_back({substr1,substr2});
                substr1="";substr2="";
            }
        }
        if(substr1.length()){
                res.push_back({substr1,substr2});
        }
        return res;
    }
};