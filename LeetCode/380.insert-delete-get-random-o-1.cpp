/*
 * @lc app=leetcode id=380 lang=cpp
 *
 * [380] Insert Delete GetRandom O(1)
 */

// @lc code=start
class RandomizedSet {
    set<int > randomSet;
public:
    RandomizedSet() {
        randomSet = {};
    }
    
    bool insert(int val) {
        auto it = randomSet.find(val);
        bool ans;
        if (it != randomSet.end()) {
            ans = false;
        } else {
            ans = true;
        }

        randomSet.insert(val);
        return ans;
    }
    
    bool remove(int val) {
        auto it = randomSet.find(val);
        bool ans;
        if (it != randomSet.end()) {
            ans = true;
        } else {
            ans = false;
        }
        randomSet.erase(val);
        return ans;
    }
    
    int getRandom() {
        
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */
// @lc code=end

