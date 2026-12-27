class MyHashSet { // t.c- 0(1)
    private:

     vector<bool> present;

public:
    MyHashSet() {
        present.resize(1000001, false);
    }
    
    void add(int key) {
        present[key] = true;
        
    }
    
    void remove(int key) {
        present[key] = false;
        
    }
    
    bool contains(int key) {
        return present[key];
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna