class TimeMap {
    unordered_map<string, vector<pair<string, int>>> mpp; 
public:
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].push_back({value,timestamp});
    }
    
    string get(string key, int timestamp) {
    if (!mpp.count(key)) return "";

    auto& v = mpp[key];              // reference, no copy
    int left = 0;
    int right = v.size() - 1;
    string result = "";

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (v[mid].second <= timestamp) {
            result = v[mid].first;  // valid, remember it
            left = mid + 1;          // look for a later one
        }
        else {
            right = mid - 1;         // too late, go left
        }
    }
    return result;
} 
};
