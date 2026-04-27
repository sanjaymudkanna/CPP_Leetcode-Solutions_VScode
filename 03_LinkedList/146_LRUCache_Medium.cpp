// LeetCode Problem 146: LRU Cache - MEDIUM
// Time Complexity: O(1) for get and put | Space Complexity: O(capacity)

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
Implement LRU Cache with O(1) get and put operations
When full, evict least recently used item

APPROACH (HashMap + Doubly LinkedList):
1. HashMap: key → (value, node)
2. LinkedList: keeps order (LRU → MRU)
3. move_to_end: mark as recently used
4. When full, remove front (oldest)

EXAMPLE TRACE: LRUCache(2)
  put(1,1): {1:1}
  put(2,2): {1:1, 2:2}
  get(1): return 1, 1 becomes MRU
  put(3,3): evict 2, {1:1, 3:3}
  get(2): -1 (evicted)

TIME COMPLEXITY: O(1) all operations
SPACE COMPLEXITY: O(capacity)
*/

class LRUCache {
private:
    int capacity;
    unordered_map<int, pair<int, list<int>::iterator>> cache;
    list<int> lru_order;
    
public:
    LRUCache(int cap) : capacity(cap) {}
    
    int get(int key) {
        if (cache.find(key) == cache.end()) {
            return -1;
        }
        
        auto [val, pos] = cache[key];
        lru_order.erase(pos);
        lru_order.push_back(key);
        cache[key] = {val, prev(lru_order.end())};
        
        return val;
    }
    
    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            auto [val, pos] = cache[key];
            lru_order.erase(pos);
            lru_order.push_back(key);
            cache[key] = {value, prev(lru_order.end())};
            return;
        }
        
        if ((int)cache.size() == capacity) {
            int lru_key = lru_order.front();
            lru_order.pop_front();
            cache.erase(lru_key);
        }
        
        lru_order.push_back(key);
        cache[key] = {value, prev(lru_order.end())};
    }
};

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "LeetCode 146: LRU Cache - MEDIUM\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    // Test Case 1
    cout << "Test 1: Basic LRU operations\n";
    cout << "─────────────────────────────────────────────────────\n";
    LRUCache cache(2);
    
    cout << "put(1, 1) → {1:1}\n";
    cache.put(1, 1);
    
    cout << "put(2, 2) → {1:1, 2:2}\n";
    cache.put(2, 2);
    
    cout << "get(1) → " << cache.get(1) << " (1 most recent)\n";
    
    cout << "put(3, 3) → evict 2 → {1:1, 3:3}\n";
    cache.put(3, 3);
    
    cout << "get(2) → " << cache.get(2) << " (evicted)\n\n";
    
    // Test Case 2
    cout << "Test 2: Capacity 1\n";
    cout << "─────────────────────────────────────────────────────\n";
    LRUCache cache2(1);
    cache2.put(2, 1);
    cout << "put(2, 1) → {2:1}\n";
    cout << "get(2) → " << cache2.get(2) << "\n";
    cache2.put(3, 2);
    cout << "put(3, 2) → evict 2 → {3:2}\n";
    cout << "get(2) → " << cache2.get(2) << " (evicted)\n\n";
    
    return 0;
}
