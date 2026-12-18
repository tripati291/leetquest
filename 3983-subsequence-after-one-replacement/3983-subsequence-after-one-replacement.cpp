class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n= s.size();
        int m= t.size();
        vector<int> prefix(n+1,m);
        vector<int> suffix(n+1,-1);

        prefix[0]=-1;
        int j=0;
        for(int i=0; i<n; i++) {
            while(j<m && s[i]!=t[j]) {
                j++;
            }
            if(j==m) break;
            prefix[i+1]=j;
            j++;
        }
        suffix[n]=m;
        int x= m-1;
        for(int i=n-1;i>=0;i--) {
            while(x>=0 && s[i]!=t[x]) {
                x--;
            }
            if(x<0) break;
            suffix[i]=x;
            x--;
        }
        for(int i=0; i<n; i++) {
            if(prefix[i] +1 < suffix[i+1]) {
                return true;
            }
        }
        return false;
    }
};