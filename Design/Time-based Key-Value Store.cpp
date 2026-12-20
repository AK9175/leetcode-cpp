class TimeMap {
public:

    map<string, map<int, string>> map;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        map[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        if(map.find(key) != map.end()){
            auto itr = map[key].upper_bound(timestamp);
            if(itr == map[key].begin()) return "";
            --itr;
            return itr->second;
        }
        return "";
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */

//  1 2 2 2 4 5 6
//  u r asked 3
//  so there are multiple 2's in this question we have to return latest 2

// also if we have 1 2 3 3 3 4 5 6
// u r asked 3
// here as well we have to return latest 3