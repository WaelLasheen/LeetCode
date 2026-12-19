class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string concate ="";
        for(string word:words){
            concate += word;
            if(concate.size() >= s.size()) break;
        }

        return concate == s;
    }
};