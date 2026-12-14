class Solution {
private:
    void dfs(int node, vector<vector<int>>& a, vector<bool>& v){
        if(v[node]){
            return;
        }
        v[node]=true;
        for(int i=0; i<a[node].size(); i++){
            if(!v[a[node][i]]){
                dfs(a[node][i], a, v);
            }
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> a(n);
        for(int i=0; i<edges.size(); i++){
            a[edges[i][0]].push_back(edges[i][1]);
            a[edges[i][1]].push_back(edges[i][0]);
        }
        vector<bool> v(n, false);
        int cnt=0;
        for(int i=0; i<n; i++){
            if(!v[i]){
                cnt++;
                dfs(i,a ,v);
            }
        }
        return cnt;
    }
};
