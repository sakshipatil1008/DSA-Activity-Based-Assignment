EXPERIMENT: THREADED BINARY TREE USING C
  
1. INORDER THREADED BINARY TREE – CREATION AND TRAVERSAL
  
Problem Statement
Write a C program to create an Inorder Threaded Binary Tree and perform Inorder Traversal without using recursion or an auxiliary stack. Replace NULL pointers with threads pointing to the inorder predecessor and successor of each node.

Algorithm
Start the program.
Create a structure containing data, left pointer, right pointer and two thread flags.
Create a function to allocate memory for a new node.
Create the root node and its left and right child nodes.
Initialize the thread flags to 1.
Connect the tree nodes using left and right child pointers.
Convert NULL pointers into inorder predecessor and successor threads.
Find the leftmost node of the tree.
Display the current node.
If the right pointer is a thread, move to the inorder successor.
Otherwise, move to the leftmost node of the right subtree.
Repeat until all nodes are visited.
Stop.
  
Sample Input
Tree nodes:

        10
       /  \
      5    15
     / \
    2   7

Sample Output
Inorder Threaded Binary Tree:
2 5 7 10 15
  
Time Complexity
Tree Creation: O(n)
Thread Creation: O(n)
Inorder Traversal: O(n)
  
Space Complexity
O(n) for storing n nodes in the tree. The inorder threaded traversal uses O(1) auxiliary space.

2. PREORDER THREADED BINARY TREE – CREATION AND TRAVERSAL
  
Problem Statement
Write a C program to create a Preorder Threaded Binary Tree and perform Preorder Traversal without using recursion or an auxiliary stack. Replace NULL pointers with threads pointing to the preorder predecessor and successor of each node.

Algorithm
Start the program.
Create a structure containing data, left pointer, right pointer and two thread flags.
Create a function to allocate memory for a new node.
Create the root node and its left and right child nodes.
Initialize the thread flags to 1.
Connect the tree nodes using left and right child pointers.
Convert NULL pointers into preorder predecessor and successor threads.
Start traversal from the root node.
Display the current node.
If the left pointer is a child pointer, move to the left child.
Otherwise, move to the right pointer, which may be a right child or a successor thread.
Repeat until all nodes are visited.
Stop.
  
Sample Input
Tree nodes:

        10
       /  \
      5    15
     / \
    2   7

Sample Output
Preorder Threaded Binary Tree:
10 5 2 7 15
  
Time Complexity
Tree Creation: O(n)
Thread Creation: O(n)
Preorder Traversal: O(n)
  
Space Complexity
O(n) for storing n nodes in the tree. The preorder threaded traversal uses O(1) auxiliary space.


Both programs use threads to make efficient tree traversal possible without recursion or an auxiliary stack.
