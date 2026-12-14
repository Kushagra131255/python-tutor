// LeetCode #146 - LRU Cache
// Difficulty: Medium
// Approach: Store key-value pairs in a doubly linked list ordered by recency
// (front = most recent) and map each key to its list iterator. get() and
// put() use the map plus list splice for O(1) average-time operations;
// evict the list's back element when capacity is exceeded.
// Time: O(1) average per get/put operation.
// Space: O(capacity).
#include <list>
#include <unordered_map>
using namespace std;

class LRUCache {
private:
    int capacity;
    list<pair<int, int>> items;
    unordered_map<int, list<pair<int, int>>::iterator> positions;

public:
    LRUCache(int capacity) : capacity(capacity) {}

    int get(int key) {
        auto it = positions.find(key);
        if (it == positions.end()) return -1;

        items.splice(items.begin(), items, it->second);
        return it->second->second;
    }

    void put(int key, int value) {
        auto it = positions.find(key);

        if (it != positions.end()) {
            it->second->second = value;
            items.splice(items.begin(), items, it->second);
            return;
        }

        if (static_cast<int>(items.size()) == capacity) {
            int leastRecentKey = items.back().first;
            positions.erase(leastRecentKey);
            items.pop_back();
        }

        items.emplace_front(key, value);
        positions[key] = items.begin();
    }
};
