class Solution {
public:
    string clearDigits(string s) {
        string temp;
        for(int i=0; i<s.size(); i++) {
            if(isalpha(s[i])) {
                temp.push_back(s[i]);
            }
            else if(isdigit(s[i])) {
                if(!temp.empty()) {
                    temp.pop_back();
                }
            }
        }
        return temp;
    }
};