class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> output;
        sort(intervals.begin(), intervals.end());
        int minimo = intervals[0][0];
        int maximo = intervals[0][1];

        for (int i = 1; i < intervals.size(); ++i){
            int left = intervals[i][0];
            int right = intervals[i][1];

            if (left > maximo){
                output.push_back({minimo, maximo});
                minimo = left;
                maximo = right;
            }
            else{
                maximo = max(maximo, right);
            }
        }
        output.push_back({minimo, maximo});
        return output;
    }
};
