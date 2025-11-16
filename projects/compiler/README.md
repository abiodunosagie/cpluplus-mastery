# Phase 4 Expert Project: Programming Language Compiler
## Build a Compiler from Scratch

> "Compilers are the ultimate software engineering challenge."

---

## Project Overview

Build a complete **compiler** for a custom programming language:
- Lexical analysis (tokenization)
- Syntax analysis (parsing)
- Semantic analysis (type checking)
- Intermediate representation (IR)
- Code generation (x86 assembly or bytecode)
- Optional: VM to execute bytecode

**Estimated time**: 50-80 hours

---

## Language Specification

Create a simple language (example: "TinyLang"):

```
// TinyLang Example
var x = 10;
var y = 20;

func add(a, b) {
    return a + b;
}

var result = add(x, y);
print(result);  // 30
```

**Features**:
- Variables
- Functions
- Arithmetic expressions
- If/else statements
- While loops
- Print statement

---

## Compiler Pipeline

```
Source Code
    ↓
[Lexer] → Tokens
    ↓
[Parser] → Abstract Syntax Tree (AST)
    ↓
[Semantic Analyzer] → Annotated AST
    ↓
[IR Generator] → Intermediate Representation
    ↓
[Code Generator] → Assembly/Bytecode
    ↓
Executable or VM
```

---

## Phase 1: Lexer (Tokenization)

**Input**: Source code string
**Output**: List of tokens

```cpp
enum class TokenType {
    NUMBER, IDENTIFIER, KEYWORD,
    PLUS, MINUS, STAR, SLASH,
    LPAREN, RPAREN, LBRACE, RBRACE,
    ASSIGN, SEMICOLON,
    END_OF_FILE
};

struct Token {
    TokenType type;
    std::string lexeme;
    int line;
};

class Lexer {
    std::string source;
    size_t current;
public:
    std::vector<Token> tokenize();
    Token nextToken();
};
```

**Example**:
```
Input:  "var x = 10;"
Output: [VAR, IDENTIFIER("x"), ASSIGN, NUMBER(10), SEMICOLON]
```

---

## Phase 2: Parser (Syntax Analysis)

**Input**: List of tokens
**Output**: Abstract Syntax Tree (AST)

```cpp
class ASTNode {
public:
    virtual ~ASTNode() = default;
};

class NumberNode : public ASTNode {
    int value;
};

class BinaryOpNode : public ASTNode {
    char op;
    std::unique_ptr<ASTNode> left;
    std::unique_ptr<ASTNode> right;
};

class Parser {
    std::vector<Token> tokens;
    size_t current;
public:
    std::unique_ptr<ASTNode> parse();

private:
    std::unique_ptr<ASTNode> parseExpression();
    std::unique_ptr<ASTNode> parseTerm();
    std::unique_ptr<ASTNode> parseFactor();
};
```

**Grammar (EBNF)**:
```
program    → statement*
statement  → varDecl | funcDecl | exprStmt | printStmt
varDecl    → "var" IDENTIFIER "=" expression ";"
expression → term (("+"|"-") term)*
term       → factor (("*"|"/") factor)*
factor     → NUMBER | IDENTIFIER | "(" expression ")"
```

---

## Phase 3: Semantic Analysis

**Input**: AST
**Output**: Annotated AST (with types)

```cpp
class SemanticAnalyzer {
    std::map<std::string, Type> symbolTable;
public:
    void analyze(ASTNode* root);
    void checkTypes(ASTNode* node);
    Type getType(ASTNode* node);
};
```

**Checks**:
- Variable declared before use
- Type compatibility
- Function arity (correct number of arguments)
- Return statements in functions

---

## Phase 4: Code Generation

### Option A: Bytecode + VM

```cpp
enum class OpCode {
    PUSH, POP, ADD, SUB, MUL, DIV,
    LOAD, STORE, CALL, RETURN, PRINT
};

class CodeGenerator {
public:
    std::vector<uint8_t> generate(ASTNode* root);
};

class VM {
    std::vector<int> stack;
    std::map<std::string, int> variables;
public:
    void execute(const std::vector<uint8_t>& bytecode);
};
```

### Option B: x86 Assembly

```cpp
class X86Generator {
public:
    std::string generate(ASTNode* root);
};
```

Output:
```asm
section .data
section .text
global _start

_start:
    mov eax, 10
    mov ebx, 20
    add eax, ebx
    ; ...
```

---

## File Structure

```
compiler/
├── src/
│   ├── lexer/
│   │   ├── Lexer.h
│   │   ├── Lexer.cpp
│   │   └── Token.h
│   ├── parser/
│   │   ├── Parser.h
│   │   ├── Parser.cpp
│   │   └── AST.h
│   ├── semantic/
│   │   ├── SemanticAnalyzer.h
│   │   └── SymbolTable.h
│   ├── codegen/
│   │   ├── CodeGenerator.h
│   │   └── VM.h
│   └── main.cpp
├── tests/
│   ├── test_lexer.cpp
│   ├── test_parser.cpp
│   └── sample_programs/
└── CMakeLists.txt
```

---

## Example Usage

```bash
# Compile source to bytecode
./compiler program.tiny -o output.bc

# Run bytecode
./vm output.bc

# Or compile directly to assembly
./compiler program.tiny -o output.asm
nasm -f elf64 output.asm
ld output.o -o program
./program
```

---

## Requirements Checklist

### Lexer
- [ ] Tokenize keywords (var, func, if, while, return)
- [ ] Tokenize identifiers
- [ ] Tokenize numbers
- [ ] Tokenize operators
- [ ] Handle whitespace
- [ ] Track line numbers for errors

### Parser
- [ ] Parse variable declarations
- [ ] Parse function declarations
- [ ] Parse expressions (precedence!)
- [ ] Parse if/else statements
- [ ] Parse while loops
- [ ] Build AST
- [ ] Error recovery

### Semantic Analysis
- [ ] Symbol table
- [ ] Type checking
- [ ] Scope management
- [ ] Function signature checking

### Code Generation
- [ ] Generate code for expressions
- [ ] Generate code for statements
- [ ] Handle function calls
- [ ] Handle control flow
- [ ] Optimize (bonus)

---

## Testing

Create test programs in your language:

```
// test_arithmetic.tiny
var a = 5;
var b = 3;
var sum = a + b;
print(sum);  // Should output: 8
```

```
// test_function.tiny
func factorial(n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

print(factorial(5));  // Should output: 120
```

---

## Advanced Features (Bonus)

1. **Arrays and strings**
2. **Classes/objects**
3. **Garbage collection**
4. **Closures**
5. **Module system**
6. **REPL (interactive mode)**
7. **Optimization passes**
8. **Debugging info generation**

---

## Learning Outcomes

✅ Understand how programming languages work
✅ Master recursive descent parsing
✅ Work with complex data structures (AST)
✅ Use visitor pattern effectively
✅ Generate executable code
✅ Handle errors gracefully

---

## Resources

- **Crafting Interpreters** by Robert Nystrom (essential!)
- **Compilers: Principles, Techniques, and Tools** (Dragon Book)
- **LLVM Tutorial**: https://llvm.org/docs/tutorial/
- **Parsing Techniques**: Research recursive descent, operator precedence

---

*Building a compiler is the ultimate test of your C++ mastery!*
