# Phase 2 Final Project: Custom Data Structure Library
## Build Your Own STL

> "The best way to understand data structures is to build them yourself."

---

## Project Overview

Build your own implementations of fundamental data structures:
1. **DynamicArray** (like std::vector)
2. **LinkedList** (singly-linked)
3. **HashMap** (hash table)

**Estimated time**: 15-20 hours

---

## What You'll Build

### 1. DynamicArray<T>
```cpp
template<typename T>
class DynamicArray {
private:
    T* data;
    size_t capacity;
    size_t size;
public:
    void push_back(const T& value);
    void pop_back();
    T& operator[](size_t index);
    size_t getSize() const;
    // ... more methods
};
```

**Features**:
- Dynamic resizing (doubles when full)
- Random access O(1)
- Push/pop operations
- Iterator support
- Copy constructor and assignment

---

### 2. LinkedList<T>
```cpp
template<typename T>
class LinkedList {
private:
    struct Node {
        T data;
        Node* next;
    };
    Node* head;
    size_t size;
public:
    void push_front(const T& value);
    void push_back(const T& value);
    void remove(const T& value);
    // ... more methods
};
```

**Features**:
- Insert/delete at any position
- Forward iteration
- Find operation
- Reverse the list

---

### 3. HashMap<K, V>
```cpp
template<typename K, typename V>
class HashMap {
private:
    struct Entry {
        K key;
        V value;
        Entry* next;  // Chaining for collisions
    };
    Entry** buckets;
    size_t capacity;
    size_t size;
public:
    void insert(const K& key, const V& value);
    V& get(const K& key);
    bool contains(const K& key);
    // ... more methods
};
```

**Features**:
- Hash function
- Collision handling (chaining)
- Dynamic resizing (rehashing)
- Key-value storage

---

## File Structure

```
data-structures-library/
├── include/
│   ├── DynamicArray.h
│   ├── LinkedList.h
│   └── HashMap.h
├── src/
│   ├── DynamicArray.cpp  (if needed)
│   ├── LinkedList.cpp
│   └── HashMap.cpp
├── tests/
│   ├── test_array.cpp
│   ├── test_list.cpp
│   └── test_map.cpp
├── main.cpp
└── CMakeLists.txt
```

---

## Requirements

### DynamicArray Requirements
- [ ] Constructor/Destructor
- [ ] push_back() - add element
- [ ] pop_back() - remove last element
- [ ] operator[] - access by index
- [ ] size() - get current size
- [ ] capacity() - get current capacity
- [ ] resize() - change capacity
- [ ] clear() - remove all elements
- [ ] Copy constructor
- [ ] Assignment operator

### LinkedList Requirements
- [ ] Constructor/Destructor
- [ ] push_front() - add to front
- [ ] push_back() - add to end
- [ ] pop_front() - remove from front
- [ ] pop_back() - remove from end
- [ ] insert(index, value)
- [ ] remove(value)
- [ ] find(value)
- [ ] reverse()
- [ ] print()

### HashMap Requirements
- [ ] Constructor/Destructor
- [ ] insert(key, value)
- [ ] get(key)
- [ ] contains(key)
- [ ] remove(key)
- [ ] Hash function
- [ ] Handle collisions
- [ ] Resize/rehash when load factor > 0.75
- [ ] Iterator support (bonus)

---

## Testing

Create comprehensive tests for each data structure:

```cpp
void testDynamicArray() {
    DynamicArray<int> arr;

    // Test push_back
    arr.push_back(10);
    arr.push_back(20);
    assert(arr.size() == 2);
    assert(arr[0] == 10);

    // Test resize
    for (int i = 0; i < 100; i++) {
        arr.push_back(i);
    }
    assert(arr.size() == 102);

    // Test pop_back
    arr.pop_back();
    assert(arr.size() == 101);

    std::cout << "✓ DynamicArray tests passed!" << std::endl;
}
```

---

## Grading Rubric

| Feature | Points |
|---------|--------|
| DynamicArray complete | 30 |
| LinkedList complete | 30 |
| HashMap complete | 30 |
| Proper memory management (no leaks) | 10 |
| Comprehensive tests | 10 |
| Code quality and documentation | 10 |
| Bonus: Iterator support | +10 |
| Bonus: Exception safety | +10 |

**Total**: 120 points possible

---

## Tips

1. **Start with DynamicArray** - it's the easiest
2. **Use Valgrind** to check for memory leaks
3. **Test incrementally** - test each method as you write it
4. **Draw diagrams** for LinkedList operations
5. **Understand hashing** before implementing HashMap

---

## Resources

- [Dynamic Array Implementation Guide](../../02-intermediate/lessons/09-stl-vector.md)
- [Linked List Tutorial](../../02-intermediate/lessons/05-pointers-basics.md)
- [Hash Tables Explained](../../02-intermediate/lessons/10-stl-map-set.md)

---

*Next: [Phase 3: Advanced](../../03-advanced/README.md)*
