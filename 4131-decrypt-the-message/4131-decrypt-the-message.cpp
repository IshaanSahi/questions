class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string token, ans = "";

        while(ss >> token) {
            int pos = token.find('#');

            string word = token.substr(0, pos);
            int key = stoi(token.substr(pos + 1));

            key %= 26;

            for(auto &ch : word) {
                ch = 'a' + (ch - 'a' - key + 26) % 26;
            }

            if(!ans.empty())
                ans += " ";

            ans += word;
        }

        return ans;
    }
};