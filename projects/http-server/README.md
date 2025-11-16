# Phase 3 Final Project: Concurrent HTTP Server
## Build a Multi-Threaded Web Server

> "Real servers handle many clients at once. Learn concurrency by building one."

---

## Project Overview

Build a **multi-threaded HTTP server** from scratch that:
- Listens for incoming HTTP requests
- Parses HTTP headers
- Serves static files (HTML, CSS, images)
- Handles multiple clients simultaneously
- Implements basic routing

**Estimated time**: 20-25 hours

---

## Features

### Core Features
1. TCP socket server
2. HTTP/1.1 protocol support
3. GET request handling
4. Static file serving
5. Thread pool for concurrent connections
6. Basic routing system

### Bonus Features
1. POST request handling
2. JSON response support
3. Custom headers
4. Keep-alive connections
5. Logging system

---

## Architecture

```
Client → [Socket] → [Connection Thread] → [Request Parser]
                                        → [Router]
                                        → [Response Builder]
                                        → [File Handler]
```

---

## Example Usage

```bash
# Start server
./http_server 8080

# In another terminal
curl http://localhost:8080/
curl http://localhost:8080/about.html
curl http://localhost:8080/api/users
```

---

## File Structure

```
http-server/
├── include/
│   ├── Server.h
│   ├── Request.h
│   ├── Response.h
│   ├── Router.h
│   ├── ThreadPool.h
│   └── FileHandler.h
├── src/
│   ├── Server.cpp
│   ├── Request.cpp
│   ├── Response.cpp
│   ├── Router.cpp
│   └── ThreadPool.cpp
├── public/  (static files)
│   ├── index.html
│   ├── style.css
│   └── script.js
├── main.cpp
└── CMakeLists.txt
```

---

## Requirements Checklist

### Socket Programming
- [ ] Create TCP socket
- [ ] Bind to port
- [ ] Listen for connections
- [ ] Accept incoming connections
- [ ] Send/receive data

### HTTP Protocol
- [ ] Parse HTTP request line
- [ ] Parse headers
- [ ] Handle GET requests
- [ ] Build HTTP response
- [ ] Set status codes (200, 404, 500)
- [ ] Set content-type headers

### Concurrency
- [ ] Thread pool implementation
- [ ] Handle multiple clients simultaneously
- [ ] Thread-safe logging
- [ ] Proper synchronization (mutexes)

### File Serving
- [ ] Read files from disk
- [ ] Determine MIME types
- [ ] Handle file not found
- [ ] Serve HTML, CSS, JS, images

### Routing
- [ ] Basic route matching
- [ ] Route handlers
- [ ] 404 handling

---

## Starter Code: Server Class

```cpp
#include <string>
#include <map>
#include <thread>
#include <vector>

class HTTPServer {
private:
    int port;
    int serverSocket;
    bool running;
    std::vector<std::thread> threadPool;

    void handleClient(int clientSocket);
    std::string parseRequest(const std::string& raw);
    std::string buildResponse(int statusCode, const std::string& body);
    std::string readFile(const std::string& path);

public:
    HTTPServer(int port);
    ~HTTPServer();

    void start();
    void stop();
    void route(const std::string& path, /* handler function */);
};
```

---

## Example HTTP Request

```
GET /index.html HTTP/1.1
Host: localhost:8080
User-Agent: curl/7.64.1
Accept: */*

```

## Example HTTP Response

```
HTTP/1.1 200 OK
Content-Type: text/html
Content-Length: 145

<!DOCTYPE html>
<html>
<body>
  <h1>Hello, World!</h1>
</body>
</html>
```

---

## Testing

```bash
# Test with curl
curl -v http://localhost:8080/

# Test multiple concurrent requests
for i in {1..100}; do
    curl http://localhost:8080/ &
done
wait

# Load test with Apache Bench
ab -n 1000 -c 10 http://localhost:8080/
```

---

## Common Challenges

1. **Socket programming** - Use system calls carefully
2. **Thread safety** - Protect shared data with mutexes
3. **HTTP parsing** - Handle edge cases
4. **Memory management** - No leaks!
5. **Error handling** - Graceful failure

---

## Tips

1. **Start simple**: Get a single-threaded server working first
2. **Use existing examples**: Study simple HTTP server implementations
3. **Test incrementally**: Test each feature before adding the next
4. **Use telnet** for manual testing: `telnet localhost 8080`
5. **Read the HTTP RFC** (at least the basics)

---

*This project uses everything from Phase 3: templates, smart pointers, threading!*
