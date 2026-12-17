class TimeMap {
    unordered_map<string, map<int, string>> table;

   public:
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        // m[key].insert({timestamp, value});
        table[key][timestamp] = value;
    }

    string get(string key, int timestamp) {

        // // 1. Safely look up the key without inserting an empty inner map
        // auto map_it = table.find(key);
        // if (map_it == table.end()) {
        //     return "";
        // }
        // // 2. Reference the inner map directly
        // const auto& timestamps = map_it->second;
        // // 3. Find the first timestamp strictly greater than the target
        // auto it = timestamps.upper_bound(timestamp);

        auto it = table[key].upper_bound(timestamp);

        // If 'it' is at the beginning, no timestamp <= target exists
        if (it == table[key].begin()) {
            return "";
        }

        // Step back one position to get the largest timestamp <= target
        --it;  // Or: auto target_it = std::prev(it);

        // Return the value associated with that timestamp
        return it->second;
    }
};
