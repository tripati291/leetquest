class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack<char> st;
        int n= word.size();
        int found = 0;
        int x=0;
        for(int i=0; i<n; i++) {
            if(word[i] == ch) {
                st.push(word[i]);
                found = 1;
                x=i;
                break;
            }
            st.push(word[i]);
        }
        if(found == 0 ) return word;
        string ans = "";
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }
        ans += word.substr(x+1, n-1-x);
        return ans;
    }
};