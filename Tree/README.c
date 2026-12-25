EXPERIMENT: BINARY TREE USING C
  
1. BINARY TREE TRAVERSAL (INORDER, PREORDER AND POSTORDER)
Problem Statement
Write a C program to create a Binary Tree and perform three types of tree traversal operations: Inorder, Preorder and Postorder. Display the elements of the tree according to each traversal method.

Algorithm
Start the program.
Create a structure containing data, left pointer and right pointer.
Create a function to allocate memory for a new node.
Create the root node.
Create left and right child nodes.
Perform Inorder Traversal:
Traverse the left subtree.
Visit the root node.
Traverse the right subtree.
Perform Preorder Traversal:
Visit the root node.
Traverse the left subtree.
Traverse the right subtree.
Perform Postorder Traversal:
Traverse the left subtree.
Traverse the right subtree.
Visit the root node.
Display all three traversal results.
Stop.
  
Sample Input
Tree nodes:
10 20 30 40 50

Sample Output
Inorder Traversal: 40 20 50 10 30
Preorder Traversal: 10 20 40 50 30
Postorder Traversal: 40 50 20 30 10

Time Complexity
Inorder Traversal: O(n)
Preorder Traversal: O(n)
Postorder Traversal: O(n)
  
Space Complexity
O(n) for storing n nodes in the Binary Tree. Recursive traversal requires O(h) auxiliary stack space, where h is the height of the tree.

2. BINARY TREE – LEVEL ORDER TRAVERSAL

Problem Statement
Write a C program to create a Binary Tree and perform Level Order Traversal using a Queue. Display the elements of the tree level by level from left to right.

Algorithm
Start the program.
Create a structure containing data, left pointer and right pointer.
Create a function to allocate memory for a new node.
Create the root node and its left and right child nodes.
Initialize a queue with front = 0 and rear = 0.
Insert the root node into the queue.
Repeat until the queue becomes empty:
Remove the front node from the queue.
Display the node's data.
Insert the left child into the queue if it exists.
Insert the right child into the queue if it exists.
Continue until all nodes are visited.
Display the Level Order Traversal.
Stop.
  
Sample Input
Tree nodes:
10 20 30 40 50 60 70

Sample Output
Level Order Traversal:
10 20 30 40 50 60 70

Time Complexity
Tree Creation: O(n)
Level Order Traversal: O(n)
  
Space Complexity
O(n) for storing n nodes in the Binary Tree and maintaining the queue.

CONCLUSION
Thus, two Binary Tree programs were successfully implemented using C programming.
The first program performs Inorder, Preorder and Postorder Traversal.
The second program performs Level Order Traversal using a Queue.
All tree traversal operations were executed successfully
