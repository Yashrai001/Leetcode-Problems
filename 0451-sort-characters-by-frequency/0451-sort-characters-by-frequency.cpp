class Solution {
public:
    string frequencySort(string s) {
        string ans;
        priority_queue<pair<int ,char>>pq;
        unordered_map<char,int>m;
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
        }
        for(auto i :m){
            pq.push({i.second,i.first});
        }
        while(!pq.empty()){
            pair<int,char>p;
            p=pq.top();
            pq.pop();
            int n=p.first;
            char c=p.second;
            for(int i=1;i<=n;i++){
                ans.push_back(c);
            }
        }
        return ans;
    }
};