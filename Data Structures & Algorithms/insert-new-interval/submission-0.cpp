class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> output;
        intervals.push_back(newInterval);
        sort(intervals.begin(), intervals.end());
        int minimum = intervals[0][0];
        int maximo = intervals[0][1];


        for (int i = 0; i < intervals.size(); ++i){
            int left = intervals[i][0];
            int right = intervals[i][1];

            if (left > maximo){
                output.push_back({minimum, maximo});
                minimum = left;
                maximo = right;
            }
            else{
                maximo = max(maximo, right);
            }

        }
        output.push_back({minimum, maximo});
        return output;
    }
};
