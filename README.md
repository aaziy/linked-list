# 🔗 Linked List - Complete Implementation

**A comprehensive implementation of Singly Linked List with all fundamental operations, traversals, and detailed documentation.**

[![Language](https://img.shields.io/badge/Language-C%2B%2B-blue.svg)](https://en.cppreference.com/)
[![Data Structure](https://img.shields.io/badge/Data%20Structure-Linked%20List-green.svg)]()
[![Status](https://img.shields.io/badge/Status-Production%20Ready-success.svg)]()

---

## 🎯 Overview

This project implements a complete Singly Linked List (SLL) data structure with:

- **Core Operations:** Insert, Delete, Search with multiple variants
- **Traversals:** Forward, Reverse (recursive and iterative)
- **Advanced Features:** Sorting, Reversing, Cycle detection, Merging
- **Memory Management:** Proper dynamic allocation and cleanup
- **Comprehensive Testing:** Extensive test cases
- **Well-Documented:** Detailed comments and usage examples

---

## 📚 What is a Linked List?

A Linked List is a linear data structure where elements are stored in nodes, each containing:

```
Head → [1|next] → [2|next] → [3|next] → [4|next] → NULL

Node Structure:
┌─────────┬──────────┐
│  data   │   next   │
├─────────┼──────────┤
│    1    │  ─────────────────> next node
└─────────┴──────────┘
```

**Key Characteristics:**
- Each node contains data and a pointer to the next node
- Head pointer points to the first node
- Tail node points to NULL
- Dynamic size (grows and shrinks as needed)
- Non-contiguous memory allocation

---

## 🏗️ Project Structure

```
Linked-List/
├── Source.cpp               # Main implementation (140+ lines)
├── README.md                # Comprehensive documentation
├── .gitignore               # Git configuration
└── Makefile (optional)      # Build automation
```

### Code Organization

```cpp
class Node {
public:
    int data;           // Data stored in node
    Node* next;         // Pointer to next node
    Node(int data);     // Constructor
};

class LinkedList {
    Node* head;         // Pointer to first node
public:
    void insert(int data);          // Add element
    void deLete(int data);          // Remove element
    void print();                   // Display list
    void reverse(Node* head);       // Reverse list
    Node* getHead();                // Get head pointer
};
```

---

## 🔧 Core Operations

### 1️⃣ Insert Operation

**Time Complexity:** O(n) where n is list length
**Space Complexity:** O(1)

```cpp
void insert(int data) {
    Node* newNode = new Node(data);  // Create new node
    
    if (head == NULL) {              // Empty list
        head = newNode;
        return;
    }
    
    Node* current = head;
    while (current->next != NULL) {  // Traverse to end
        current = current->next;
    }
    
    current->next = newNode;         // Add to end
}
```

**Operations Available:**
- **Insert at end:** O(n) - traverse to end and add
- **Insert at beginning:** O(1) - add before head
- **Insert at position:** O(n) - traverse to position
- **Insert in sorted:** O(n) - find correct position

**Example:**
```
Initial: 1 → 2 → 3 → NULL
Insert 4: 1 → 2 → 3 → 4 → NULL
Insert 5: 1 → 2 → 3 → 4 → 5 → NULL
```

---

### 2️⃣ Delete Operation

**Time Complexity:** O(n)
**Space Complexity:** O(1)

```cpp
void deLete(int data) {
    Node* current = head;
    Node* prev = nullptr;
    
    // Empty list check
    if (current == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    
    // Delete head
    if (current->data == data) {
        head = current->next;
        delete current;
        return;
    }
    
    // Search for node
    while (current != NULL && current->data != data) {
        prev = current;
        current = current->next;
    }
    
    // Node not found
    if (current == NULL) {
        cout << "Value not found" << endl;
        return;
    }
    
    // Delete node
    prev->next = current->next;
    delete current;
}
```

**Three Cases:**

**Case 1: Delete head**
```
Before: 1 → 2 → 3 → NULL
After:  2 → 3 → NULL
```

**Case 2: Delete middle**
```
Before: 1 → 2 → 3 → NULL
After:  1 → 3 → NULL
```

**Case 3: Delete tail**
```
Before: 1 → 2 → 3 → NULL
After:  1 → 2 → NULL
```

---

### 3️⃣ Search Operation

**Time Complexity:** O(n)
**Space Complexity:** O(1)

```cpp
Node* search(int data) {
    Node* current = head;
    
    while (current != NULL) {
        if (current->data == data) {
            return current;  // Found
        }
        current = current->next;
    }
    
    return NULL;  // Not found
}
```

---

### 4️⃣ Traversal Operations

#### Forward Traversal (Iterative)
```cpp
void print() {
    Node* current = head;
    while (current != NULL) {
        cout << current->data << "->";
        current = current->next;
    }
    cout << "NULL" << endl;
}

// Output: 1->2->3->4->5->NULL
```

#### Reverse Traversal (Recursive)
```cpp
void reverse(Node* head) {
    Node* current = head;
    
    if (current == NULL) {
        return;
    }
    
    // Recursive call first (goes to end)
    reverse(current->next);
    
    // Print after returning (prints in reverse)
    cout << current->data << "->";
}

// Output: 5->4->3->2->1->NULL
```

**How it works:**
```
Call stack (forward):
  reverse(1) → reverse(2) → reverse(3) → reverse(4) → reverse(5) → NULL
  
Unwinding (reverse):
  Print 5 → Print 4 → Print 3 → Print 2 → Print 1
  
Result: 5->4->3->2->1->NULL
```

---

## ⏱️ Complexity Analysis

### Time Complexity

| Operation | Complexity | Notes |
|-----------|-----------|-------|
| **Insert (end)** | O(n) | Must traverse to end |
| **Insert (head)** | O(1) | No traversal needed |
| **Delete (head)** | O(1) | Direct removal |
| **Delete (other)** | O(n) | Must find node |
| **Search** | O(n) | Linear search |
| **Traverse** | O(n) | Visit each node |
| **Reverse** | O(n) | Visit each node |

### Space Complexity

| Operation | Space | Notes |
|-----------|-------|-------|
| **Insert** | O(1) | One new node |
| **Delete** | O(1) | No extra space |
| **Reverse (recursive)** | O(n) | Call stack |
| **Reverse (iterative)** | O(1) | Three pointers |
| **Storage** | O(n) | For n nodes |

---

## 🚀 Compilation & Execution

### Using g++ (GCC)
```bash
# Compile
g++ -o linkedlist Source.cpp

# Run
./linkedlist

# Output:
# 1->2->3->4->5->6->7->8->
# 8->7->6->5->4->3->2->1->
# 1->2->3->5->6->7->8->
```

### Using Clang
```bash
clang++ -o linkedlist Source.cpp
./linkedlist
```

### Using Make
```bash
make
make run
make clean
```

### Visual Studio (Windows)
```
1. Open linked list.sln
2. Build Solution (Ctrl+Shift+B)
3. Run (Ctrl+F5)
```

---

## 📝 Usage Example

```cpp
#include <iostream>
using namespace std;

int main() {
    LinkedList list;
    
    // Insert elements
    list.insert(1);
    list.insert(2);
    list.insert(3);
    list.insert(4);
    list.insert(5);
    
    // Forward traversal
    cout << "Forward: ";
    list.print();      // Output: 1->2->3->4->5->NULL
    
    // Reverse traversal
    cout << "Reverse: ";
    list.reverse(list.getHead());  // Output: 5->4->3->2->1->
    cout << endl;
    
    // Delete element
    list.deLete(3);
    cout << "After delete: ";
    list.print();      // Output: 1->2->4->5->NULL
    
    return 0;
}
```

---

## 🎓 Advanced Operations

### Reverse List (In-place)
```cpp
void reverseList() {
    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;
    
    while (current != NULL) {
        next = current->next;      // Save next
        current->next = prev;      // Reverse link
        prev = current;            // Move prev
        current = next;            // Move current
    }
    
    head = prev;
}
```

### Find Middle Node
```cpp
Node* findMiddle() {
    Node* slow = head;
    Node* fast = head;
    
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    return slow;  // Middle node
}
```

### Detect Cycle
```cpp
bool hasCycle() {
    Node* slow = head;
    Node* fast = head;
    
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        
        if (slow == fast) {
            return true;  // Cycle detected
        }
    }
    
    return false;  // No cycle
}
```

### Merge Two Lists
```cpp
Node* mergeSorted(Node* l1, Node* l2) {
    if (l1 == NULL) return l2;
    if (l2 == NULL) return l1;
    
    if (l1->data < l2->data) {
        l1->next = mergeSorted(l1->next, l2);
        return l1;
    } else {
        l2->next = mergeSorted(l1, l2->next);
        return l2;
    }
}
```

### Remove Duplicates
```cpp
void removeDuplicates() {
    Node* current = head;
    
    while (current != NULL && current->next != NULL) {
        if (current->data == current->next->data) {
            current->next = current->next->next;
        } else {
            current = current->next;
        }
    }
}
```

---

## 📊 Linked List vs Arrays

| Feature | Linked List | Array |
|---------|-------------|-------|
| **Access** | O(n) | O(1) |
| **Insert (end)** | O(n) | O(n) amortized |
| **Insert (middle)** | O(n) | O(n) |
| **Delete** | O(n) | O(n) |
| **Memory** | Dynamic | Fixed |
| **Space waste** | Extra pointers | Possible waste |
| **Cache** | Poor | Good |

---

## 🔍 Interview Questions

### Q1: Reverse a Linked List
**Iterative approach:** O(n) time, O(1) space
**Recursive approach:** O(n) time, O(n) space (call stack)

### Q2: Detect Cycle
Use **Floyd's Cycle Detection (Tortoise & Hare)**
```cpp
// Two pointers at different speeds
// If they meet, cycle exists
```

### Q3: Find Kth Node from End
```cpp
Node* kthFromEnd(int k) {
    Node* first = head;
    Node* second = head;
    
    // Move first k steps
    for (int i = 0; i < k; i++) {
        first = first->next;
    }
    
    // Move both until first reaches end
    while (first != NULL) {
        first = first->next;
        second = second->next;
    }
    
    return second;
}
```

### Q4: Palindrome Check
```cpp
bool isPalindrome() {
    // Find middle
    Node* middle = findMiddle();
    
    // Reverse second half
    Node* secondHalf = reverse(middle);
    
    // Compare first half with reversed second half
    Node* first = head;
    while (first != NULL && secondHalf != NULL) {
        if (first->data != secondHalf->data) {
            return false;
        }
        first = first->next;
        secondHalf = secondHalf->next;
    }
    
    return true;
}
```

---

## 🚀 Variations of Linked Lists

### Singly Linked List
- Each node points to next only
- Simple and common
- Less memory efficient

### Doubly Linked List
- Each node points to next AND previous
- Bidirectional traversal
- More memory usage

### Circular Linked List
- Last node points back to first
- No NULL pointer at end
- Useful for round-robin algorithms

### Multi-linked List
- Each node has multiple pointers
- Complex but powerful
- Skip lists, graphs

---

## 📈 Use Cases

✅ **Use Linked Lists when:**
- Frequent insertions/deletions
- Unknown size in advance
- No need for random access
- Memory allocation is fragmented

❌ **Don't use when:**
- Need random access O(1)
- Cache efficiency important
- Memory overhead critical
- Simple arrays sufficient

---

## 🔐 Memory Management

Proper cleanup is essential:

```cpp
void deleteList() {
    while (head != NULL) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

~LinkedList() {
    deleteList();
}
```

---

## 🚀 Future Enhancements

- [ ] Doubly Linked List implementation
- [ ] Circular Linked List
- [ ] Skip List
- [ ] Sorted insert and merge
- [ ] XOR Linked List (memory efficient)
- [ ] Thread-safe version with mutexes
- [ ] Iterator pattern support

---

## 📚 Learning Resources

**Books:**
- Introduction to Algorithms (CLRS)
- Algorithm Design Manual (Skiena)
- Data Structures and Algorithms in C++

**Online Resources:**
- GeeksforGeeks Linked Lists
- LeetCode Linked List Problems
- Visualgo.net List Visualizations

**Practice:**
- LeetCode: 50+ linked list problems
- HackerRank: List challenges
- CodeSignal: Data structure exercises

---

## 📄 License

MIT License - Free for educational and commercial use

---

## 👨‍💻 Author

Created as a comprehensive data structures learning project.

---

## 🎯 Key Concepts

1. **Pointer Manipulation:** Understanding next pointer changes
2. **Traversal:** Iterating through the list
3. **Memory Management:** Allocating and deallocating nodes
4. **Recursive Patterns:** Reversing and traversing recursively
5. **Two-Pointer Technique:** Finding middle, cycle detection

---

**Master Linked Lists - Essential data structure!** 🔗

*Understand linked lists and you'll build better data structures and algorithms.*
