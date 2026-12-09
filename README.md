About

This project is a simple binary tree implementation in C, built with dynamic memory allocation (malloc). It demonstrates two different traversal methods:

• Preorder (Root → Left → Right) – depth-first, recursive
• Level Order – breadth-first, queue-based

Data Structure

Each node stores an integer value and pointers to its left and right children:

struct Dugum {
    int veri;          // value
    struct Dugum *sol; // left child
    struct Dugum *sag; // right child
};

Functions

Function	Description
addAgac(int veri)	Allocates memory for a new node, sets its value, initializes sol and sag to NULL, and returns the node.
Preorder(struct Dugum *kok)	Recursively prints the root, then the left subtree, then the right subtree.
levelOrder(struct Dugum *kok)	Traverses the tree level by level (left to right) using a fixed-size array-based queue (MAX = 100).

How Level Order Works

1. The root node is added to the queue.
2. While the queue is not empty (front < rear):
   ◦ Dequeue the front node and print its value.
   ◦ Enqueue its left child, then its right child (if they exist).
3. When front equals rear, the queue is empty and the traversal ends.

Example Tree

main builds the following tree:

        1
      /   \
     2     3
    / \   / \
   4   5 7   6

Sample Output

Traversal	Output
Preorder	1-2-4-5-3-7-6-
Level Order	1 2 3 4 5 7 6

Build & Run

gcc main.c -o tree
./tree

Note: levelOrder(root); is currently active in main, while Preorder(root); is commented out. Uncomment whichever traversal you want to run.

Complexity

• Time: O(n) for both traversals (each node is visited once).
• Space: O(h) for Preorder (recursion stack, h = tree height), O(MAX) for Level Order (queue array).

Known Limitations

• The queue size is fixed (MAX = 100); trees with more than 100 nodes waiting in the queue at once may overflow it.
• Allocated memory is not freed (free) at the end of the program.
