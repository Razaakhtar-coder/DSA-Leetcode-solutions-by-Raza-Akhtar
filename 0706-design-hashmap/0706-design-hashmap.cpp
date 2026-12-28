class MyHashMap { // t.c - 0(1)
private: 
   vector<int> values; // values stores the value for each key.
   vector<bool> present; // present tells us whether a key exists.

public:

    MyHashMap() {
        values.resize(1000001, -1);
        present.resize(1000001, false);   
    }
    
    void put(int key, int value) { // Stores the value and marks the key as present. If the key already exists, its value gets updated.
        values[key] = value;
        present[key] = true;
    }
    
    int get(int key) {

        if (present[key] == false) { // If the key doesn't exist, return -1. Otherwise, return its stored value
            return -1;
        }

        return values[key];
        
    }
    
    void remove(int key) { // Marks the key as absent
        present[key] = false;
        values[key] = -1;
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna