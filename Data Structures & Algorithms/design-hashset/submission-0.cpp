class MyHashSet {
public:
    vector<int> arr;
    MyHashSet() {
        
    }
    
    void add(int key) {
        if(find(arr.begin(), arr.end(), key)==arr.end())
            arr.push_back(key);
    }
    
    void remove(int key) {
        auto a=find(arr.begin(), arr.end(), key);
        if(a!=arr.end())
            arr.erase(a);
    }
    
    bool contains(int key) {
        if(find(arr.begin(), arr.end(), key)==arr.end())
            return false;
        return true;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */