class TimeMap {
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        store[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto it = store.find(key);
        if (it == store.end()){
            return "";
        }

        auto& value = it->second;
        int left = 0;
        int right = value.size() - 1;
        string res = "";
        while(left <= right){
            int mid = (right - left) / 2 + left;
            if (value[mid].first <= timestamp){
                res = value[mid].second;
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return res;
        
    }
private:
    unordered_map<string, vector<pair<int, string>>> store;
};
