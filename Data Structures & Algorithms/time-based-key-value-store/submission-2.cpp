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
        auto& values = it->second;
        int left = 0;
        int right = values.size() - 1;
        std::string res = "";
 
        while(left <= right){
            int mid = (right - left) / 2 + left;
            if (values[mid].first <= timestamp){
                res = values[mid].second;
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }
        return res;
    }
private:
    std::unordered_map<std::string, std::vector<std::pair<int, std::string>>> store;
};
