
class LFUCache {
public:
    int cap;
    map<int, int> mp;  // key -> value
    map<int, int> f;   // key -> frequency
    map<int, list<int>> groups; // frequency -> keys
    map<int, list<int>::iterator> li; // key -> iterator

    int mini = 0;
    int c = 0;

    LFUCache(int capacity) {
        cap = capacity;
    }

    int get(int key) {
        if (mp.count(key)) {

            int cf = f[key];

            list<int>& l = groups[cf];
            auto it = li[key];
            l.erase(it);

            int ncf = cf + 1;
            f[key] = ncf;

            list<int>& newl = groups[ncf];
            newl.push_front(key);
            li[key] = newl.begin();

            if (cf == mini && l.empty()) {
                mini++;
            }

            return mp[key];

        } else {
            return -1;
        }
    }

    void put(int key, int value) {

        if (cap == 0) return;

        if (mp.count(key)) {
            mp[key] = value;

            int cf = f[key];

            list<int>& l = groups[cf];
            l.erase(li[key]);

            int ncf = cf + 1;
            f[key] = ncf;

            list<int>& newl = groups[ncf];
            newl.push_front(key);
            li[key] = newl.begin();

            if (cf == mini && l.empty()) {
                mini++;
            }

        } else {

            if (c == cap) {

                list<int>& l = groups[mini];

                int keyToRemove = l.back();
                l.pop_back();

                mp.erase(keyToRemove);
                f.erase(keyToRemove);
                li.erase(keyToRemove);

                c--;
            }

            mp[key] = value;
            f[key] = 1;

            list<int>& newl = groups[1];
            newl.push_front(key);
            li[key] = newl.begin();

            c++;
            mini = 1;
        }
    }
};
