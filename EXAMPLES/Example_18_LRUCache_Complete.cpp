// ============================================================
// EXAMPLE 18: LRU Cache - Complete Walkthrough
// ============================================================
// Problem: Implement LRU Cache with O(1) get and put

#include <bits/stdc++.h>
using namespace std;

/*
PROBLEM:
LRU Cache: Least Recently Used
get(key): Return value, mark as recently used
put(key, value): Set value, mark as recently used
When full, evict least recently used item

Example:
  LRUCache(capacity=2)
  put(1, 1) → Cache: {1:1}
  put(2, 2) → Cache: {1:1, 2:2}
  get(1) → Return 1, 1 becomes most recent
  put(3, 3) → Cache full, evict 2 (least recent)
             Cache: {1:1, 3:3}
  get(2) → -1 (evicted)

APPROACH (HashMap + Doubly LinkedList):
1. HashMap: key → node
2. LinkedList: keeps order (LRU → MRU)
3. move_to_end: mark as recently used
4. When full, remove head (oldest)

WHY THIS WORKS:
- HashMap for O(1) access
- LinkedList for O(1) removal/insertion
- Combined: O(1) all operations

TIME COMPLEXITY: O(1) for get and put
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
        
        // Move to end (most recent)
        auto [val, pos] = cache[key];
        lru_order.erase(pos);
        lru_order.push_back(key);
        cache[key] = {val, prev(lru_order.end())};
        
        return val;
    }
    
    void put(int key, int value) {
        // Key already exists
        if (cache.find(key) != cache.end()) {
            auto [val, pos] = cache[key];
            lru_order.erase(pos);
            lru_order.push_back(key);
            cache[key] = {value, prev(lru_order.end())};
            return;
        }
        
        // New key: check capacity
        if (cache.size() == capacity) {
            // Evict least recently used
            int lru_key = lru_order.front();
            lru_order.pop_front();
            cache.erase(lru_key);
        }
        
        // Add new key
        lru_order.push_back(key);
        cache[key] = {value, prev(lru_order.end())};
    }
};

int main() {
    cout << "════════════════════════════════════════════════════\n";
    cout << "EXAMPLE 18: LRU CACHE\n";
    cout << "════════════════════════════════════════════════════\n\n";
    
    cout << "Test 1: Basic LRU operations\n";
    cout << "─────────────────────────────────────────────────────\n";
    LRUCache cache(2);
    
    cout << "put(1, 1) → Cache: {1:1}\n";
    cache.put(1, 1);
    
    cout << "put(2, 2) → Cache: {1:1, 2:2}\n";
    cache.put(2, 2);
    
    cout << "get(1) → " << cache.get(1) << "\n";
    cout << "         1 becomes most recent\n";
    
    cout << "put(3, 3) → Evict 2 (least recent)\n";
    cout << "           Cache: {1:1, 3:3}\n";
    cache.put(3, 3);
    
    cout << "get(2) → " << cache.get(2) << " (evicted)\n\n";
    
    cout << "Test 2: Capacity 1\n";
    cout << "─────────────────────────────────────────────────────\n";
    LRUCache cache2(1);
    
    cout << "put(2, 1)\n";
    cache2.put(2, 1);
    
    cout << "get(2) → " << cache2.get(2) << "\n";
    
    cout << "put(3, 2) → Evict 2\n";
    cache2.put(3, 2);
    
    cout << "get(2) → " << cache2.get(2) << " (evicted)\n\n";
    
    cout << "Test 3: Multiple accesses\n";
    cout << "─────────────────────────────────────────────────────\n";
    LRUCache cache3(3);
    
    cache3.put(1, 1);
    cache3.put(2, 2);
    cache3.put(3, 3);
    cout << "Cache loaded: {1:1, 2:2, 3:3}\n";
    
    cout << "get(1) → " << cache3.get(1) << "\n";
    cout << "get(2) → " << cache3.get(2) << "\n";
    cout << "put(4, 4) → Evict 3 (least recent)\n";
    cache3.put(4, 4);
    cout << "Result: {1:1, 2:2, 4:4}\n\n";
    
    return 0;
}
