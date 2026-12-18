class Solution {
public:


    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>>pq;
        unordered_map<int,int>freq;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        for(auto it:freq){
            pq.push({it.second,it.first});
        }
        
        vector<int>ans;
        for(int i=0;i<k;i++){
            pair<int,int>p;
            p=pq.top();
            ans.push_back(p.second);
            pq.pop();
        }
        return ans;
    }
};