/*class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        int n= arr.size();
        priority_queue<pair<int,int>> pq;
        pq.push({1,1});
        for(int i=0; i<n-1; i++) {
            for(int j=i+1; j<n; j++) {
                int x = pq.top().first;
                int y= pq.top().second;
                if((x/y) > (arr[i]/arr[j])) {
                    pq.pop();
                    pq.push({arr[i],arr[j]});
                }
            }
        }
        vector<int> ans;
        ans[0]= pq.top().first;
        ans[1]= pq.top().second;
        return ans;
    }
};*/
class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        int n = arr.size();
// in the above implementation i was not able to put pq ka size to k , so i 
// needed help toh we had to learn this comparator wala approach 
        auto cmp = [](pair<int,int> a, pair<int,int> b) {
            return (long long)a.first * b.second <
                   (long long)b.first * a.second;
        };

        priority_queue<pair<int,int>,  vector<pair<int,int>>,  decltype(cmp)> pq(cmp);
        for(int i = 0; i < n-1; i++) {
            for(int j = i+1; j < n; j++) {

                pq.push({arr[i], arr[j]});
                if(pq.size() > k) {
                    pq.pop();
                }
            }
        }
        vector<int> ans;
        ans.push_back(pq.top().first);
        ans.push_back(pq.top().second);
        return ans;
    }
};