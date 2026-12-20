class RandomizedSet {
public:
    unordered_map<int, int> mp;
    vector<int> arr;

    RandomizedSet() {}

    bool insert(int val) {
        if (mp.count(val)) return false;

        mp[val] = arr.size();
        arr.push_back(val);

        return true;
    }

    bool remove(int val) {
        if (!mp.count(val)) return false;

        int ind = mp[val];
        int last = arr.back();

        arr[ind] = last;
        mp[last] = ind;

        arr.pop_back();
        mp.erase(val);

        return true;
    }

    int getRandom() {
        return arr[rand() % arr.size()];
    }
};