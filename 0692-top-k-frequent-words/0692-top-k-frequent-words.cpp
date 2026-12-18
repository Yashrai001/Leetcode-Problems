class Solution {
public:
static bool cmp(pair<int,string>x,pair<int,string>y){
    if(x.first==y.first){
        return x.second<y.second;
    }
       return x.first>y.first;
       }
    vector<string> topKFrequent(vector<string>& words, int k) {
       vector<pair<int,string>>ans;
       vector<string>ans1;
       unordered_map<string,int>m;
       for(int i=0;i<words.size();i++){
          m[words[i]]++;
       }
       for(auto i:m){
           ans.push_back({i.second,i.first});
       }
       sort(ans.begin(),ans.end(),cmp);
       for(int i=0;i<k;i++){
          ans1.push_back({ans[i].second});
       }
       return ans1;
    }
};