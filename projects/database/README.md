# Phase 4 Expert Project: Embedded Database System
## Build a Relational Database from Scratch

> "Databases combine everything: data structures, algorithms, concurrency, and persistence."

---

## Project Overview

Build a **relational database** with:
- Storage engine (B-tree based)
- Query processor (SELECT, INSERT, UPDATE, DELETE)
- Transaction management (ACID properties)
- Concurrency control
- Recovery system

**Estimated time**: 60-100 hours

---

## Database Architecture

```
┌──────────────────────────────────────┐
│         SQL Interface                │
├──────────────────────────────────────┤
│  ┌─────────────────────────────────┐ │
│  │      Query Parser                │ │
│  └─────────────────────────────────┘ │
│  ┌─────────────────────────────────┐ │
│  │      Query Optimizer             │ │
│  └─────────────────────────────────┘ │
│  ┌─────────────────────────────────┐ │
│  │      Execution Engine            │ │
│  └─────────────────────────────────┘ │
├──────────────────────────────────────┤
│         Transaction Manager          │
├──────────────────────────────────────┤
│  ┌──────────┐  ┌──────────────────┐ │
│  │ B+ Tree  │  │  Buffer Pool     │ │
│  │ Index    │  │  Manager         │ │
│  └──────────┘  └──────────────────┘ │
├──────────────────────────────────────┤
│         Disk Manager                 │
└──────────────────────────────────────┘
```

---

## Core Components

### 1. Storage Engine

**Page-based storage**:
```cpp
constexpr size_t PAGE_SIZE = 4096;

class Page {
    uint8_t data[PAGE_SIZE];
    PageID id;
    bool dirty;
};

class BufferPoolManager {
    std::unordered_map<PageID, Page*> pageTable;
    std::vector<Page*> frames;
    LRUReplacer replacer;
public:
    Page* fetchPage(PageID id);
    void flushPage(PageID id);
    void unpinPage(PageID id, bool dirty);
};
```

**B+ Tree Index**:
```cpp
template<typename KeyType, typename ValueType>
class BPlusTree {
    struct Node {
        bool isLeaf;
        std::vector<KeyType> keys;
        std::vector<ValueType> values;  // Leaf nodes
        std::vector<Node*> children;    // Internal nodes
    };

    Node* root;
public:
    bool insert(const KeyType& key, const ValueType& value);
    bool remove(const KeyType& key);
    ValueType* search(const KeyType& key);
};
```

---

### 2. Query Processor

**SQL Parser**:
```cpp
enum class QueryType {
    SELECT, INSERT, UPDATE, DELETE,
    CREATE_TABLE, DROP_TABLE
};

struct Query {
    QueryType type;
    std::string tableName;
    std::vector<std::string> columns;
    std::vector<Condition> whereClause;
    std::vector<Value> values;
};

class SQLParser {
public:
    Query parse(const std::string& sql);
};
```

**Example SQL**:
```sql
CREATE TABLE users (
    id INT PRIMARY KEY,
    name VARCHAR(50),
    age INT
);

INSERT INTO users VALUES (1, 'Alice', 25);
SELECT name, age FROM users WHERE age > 20;
UPDATE users SET age = 26 WHERE id = 1;
DELETE FROM users WHERE id = 1;
```

---

### 3. Transaction Manager

```cpp
class Transaction {
    TransactionID id;
    IsolationLevel level;
    std::vector<LogRecord> writeSet;
    bool committed;
public:
    void begin();
    void commit();
    void abort();
};

class TransactionManager {
    std::map<TransactionID, Transaction*> activeTransactions;
    LockManager lockManager;
public:
    Transaction* beginTransaction();
    void commit(TransactionID id);
    void abort(TransactionID id);
};
```

**ACID Properties**:
- **Atomicity**: All-or-nothing (via write-ahead logging)
- **Consistency**: Constraints maintained
- **Isolation**: Concurrent transactions don't interfere
- **Durability**: Committed data persists (via WAL)

---

### 4. Concurrency Control

**Lock Manager**:
```cpp
enum class LockMode {
    SHARED, EXCLUSIVE
};

class LockManager {
    std::map<ResourceID, std::set<TransactionID>> lockTable;
public:
    bool acquireLock(TransactionID txn, ResourceID res, LockMode mode);
    void releaseLock(TransactionID txn, ResourceID res);
    bool checkDeadlock();
};
```

**Two-Phase Locking** (2PL):
- Growing phase: Acquire locks
- Shrinking phase: Release locks

---

### 5. Recovery System

**Write-Ahead Logging** (WAL):
```cpp
enum class LogType {
    BEGIN, COMMIT, ABORT, UPDATE
};

struct LogRecord {
    LogType type;
    TransactionID txnID;
    PageID pageID;
    // Before and after images for undo/redo
    std::vector<uint8_t> oldData;
    std::vector<uint8_t> newData;
};

class LogManager {
    std::ofstream logFile;
public:
    void appendLog(const LogRecord& record);
    void flush();
    void recover();  // ARIES algorithm
};
```

---

## File Structure

```
database/
├── src/
│   ├── storage/
│   │   ├── Page.h/cpp
│   │   ├── BufferPool.h/cpp
│   │   ├── BPlusTree.h/cpp
│   │   └── DiskManager.h/cpp
│   ├── execution/
│   │   ├── Executor.h/cpp
│   │   ├── SeqScan.h/cpp
│   │   ├── IndexScan.h/cpp
│   │   └── Join.h/cpp
│   ├── parser/
│   │   ├── SQLParser.h/cpp
│   │   └── Query.h
│   ├── transaction/
│   │   ├── Transaction.h/cpp
│   │   ├── LockManager.h/cpp
│   │   └── LogManager.h/cpp
│   ├── catalog/
│   │   └── Schema.h/cpp
│   └── main.cpp
├── tests/
│   ├── test_btree.cpp
│   ├── test_buffer.cpp
│   └── test_transactions.cpp
└── CMakeLists.txt
```

---

## Features Checklist

### Storage Layer
- [ ] Page structure
- [ ] Buffer pool manager
- [ ] LRU replacement policy
- [ ] B+ tree implementation
- [ ] Disk manager (file I/O)

### Query Processing
- [ ] SQL parser (basic)
- [ ] SELECT queries
- [ ] INSERT queries
- [ ] UPDATE queries
- [ ] DELETE queries
- [ ] WHERE clause filtering
- [ ] JOIN operations (bonus)
- [ ] Aggregation (COUNT, SUM) (bonus)

### Transaction Management
- [ ] Transaction begin/commit/abort
- [ ] Write-ahead logging
- [ ] UNDO logging
- [ ] REDO logging
- [ ] Checkpointing

### Concurrency
- [ ] Lock manager
- [ ] Two-phase locking
- [ ] Deadlock detection
- [ ] Deadlock prevention

### Recovery
- [ ] Crash recovery
- [ ] ARIES algorithm implementation

---

## Example Usage

```cpp
// C++ API
Database db("mydb");

db.execute("CREATE TABLE students (id INT, name TEXT, gpa REAL)");
db.execute("INSERT INTO students VALUES (1, 'Alice', 3.8)");
db.execute("INSERT INTO students VALUES (2, 'Bob', 3.5)");

ResultSet rs = db.execute("SELECT * FROM students WHERE gpa > 3.6");
while (rs.next()) {
    std::cout << rs.getInt("id") << ": " << rs.getString("name") << std::endl;
}
```

**CLI**:
```bash
$ ./mydb
mydb> CREATE TABLE users (id INT, name TEXT);
OK

mydb> INSERT INTO users VALUES (1, 'Alice');
Inserted 1 row

mydb> SELECT * FROM users;
id | name
---+-------
1  | Alice

mydb> .quit
```

---

## Testing

### Unit Tests
- Test B+ tree operations
- Test buffer pool eviction
- Test transaction isolation

### Integration Tests
- Complex queries
- Concurrent transactions
- Recovery scenarios

### Stress Tests
- Large data sets
- High concurrency
- Crash recovery

---

## Performance Benchmarks

Compare against SQLite:
```bash
# Insert performance
INSERT: 10000 rows in X ms

# Query performance
SELECT: Full table scan in Y ms
SELECT: Index scan in Z ms

# Transaction throughput
Concurrent transactions: N txn/sec
```

---

## Advanced Features (Bonus)

1. **Query Optimization**
   - Cost-based optimizer
   - Index selection
   - Join ordering

2. **Advanced Indexing**
   - Hash indexes
   - Bitmap indexes

3. **Multi-Version Concurrency Control** (MVCC)
   - Snapshot isolation
   - No locking for reads

4. **Compression**
   - Dictionary encoding
   - Run-length encoding

5. **Replication**
   - Master-slave replication
   - Write-ahead log shipping

---

## Learning Outcomes

✅ Understand database internals deeply
✅ Implement complex data structures (B+ trees)
✅ Master concurrency and synchronization
✅ Handle file I/O and persistence
✅ Implement ACID transactions
✅ Build production-quality software

---

## Resources

- **Database Internals** by Alex Petrov
- **Architecture of a Database System** (paper)
- **SQLite Source Code**: Great reference implementation
- **CMU 15-445**: Database Systems course (videos online)
- **ARIES Paper**: Recovery algorithm

---

*This is the ultimate C++ project - every advanced concept is used!*
