class Solution {
public:
static bool cmp(vector<int>&a,vector<int>&b){
        double d1=a[0]*a[0]+a[1]*a[1];
        double d2=b[0]*b[0]+b[1]*b[1];
        return d1<d2;
}
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        sort(points.begin(),points.end(),cmp);
        vector<vector<int>>ans;
        for(int i=0;i<k;i++){
           ans.push_back(points[i]);
        }
        return ans;
    }
    
};
