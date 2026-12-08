class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        unordered_set<int> s;
        vector<int> ans;
        int a, b; int sum = 0;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                sum += grid[i][j];
                if(s.find(grid[i][j]) != s.end()){
                    a = grid[i][j];
                    ans.push_back(a);
                    sum -= a;
                }
                s.insert(grid[i][j]);
            }
        }
        int expSum = (n*n) * (n*n + 1)/2;
        b = expSum - sum;
        ans.push_back(b);
        return ans;
    }
};