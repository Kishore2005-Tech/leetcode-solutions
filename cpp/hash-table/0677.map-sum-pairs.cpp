class MapSum {
public:
    unordered_map<string, int> mapSum;  // Stores key-value pairs

    MapSum() {}

    void insert(string key, int val) {
        mapSum[key] = val;  // Insert or update the key with value
    }

    int sum(string prefix) {
        int sum = 0;
        // Iterate over all entries in the map
        for (auto& i : mapSum) {
            // Check if the current key starts with prefix
            if ((i.first).starts_with(prefix)) {
                sum += i.second;  // Add the value if prefix matches
            }
        }
        return sum;  // Return the total sum of matching keys
    }
};

/**
 * Your MapSum object will be instantiated and called as such:
 * MapSum* obj = new MapSum();
 * obj->insert(key,val);
 * int param_2 = obj->sum(prefix);
 */
