EXPERIMENT: BINARY SEARCH TREE USING C
  
1. BINARY SEARCH TREE – INSERTION AND SEARCHING
  
Problem Statement
Write a C program to implement a Binary Search Tree (BST) and perform insertion and searching operations. Display the tree elements using Inorder Traversal and search for a given element in the tree.

Algorithm
Start the program.
Create a structure containing data, left pointer and right pointer.
Initialize the root node as NULL.
Read the number of nodes.
Read each element and insert it into the BST.
If the root is NULL, create a new node.
If the value is smaller than the root node, insert it into the left subtree.
If the value is greater than the root node, insert it into the right subtree.
Perform Inorder Traversal (Left, Root, Right).
Read the element to be searched.
Compare the search key with the root node.
If the key matches, display Element Found.
Otherwise, search the appropriate left or right subtree.
Display the search result.
Stop.
  
Sample Input
Enter number of nodes: 5
Enter value: 50
Enter value: 30
Enter value: 70
Enter value: 20
Enter value: 40
Enter element to search: 30

Sample Output
Inorder Traversal: 20 30 40 50 70
Element found in BST

Time Complexity
Insertion: O(log n) average, O(n) worst case.
Searching: O(log n) average, O(n) worst case.
Inorder Traversal: O(n).
  
Space Complexity
O(n) for storing n nodes in the BST. Recursive operations require O(h) auxiliary stack space, where h is the height of the tree.

2. BINARY SEARCH TREE – DELETION AND TRAVERSAL
  
Problem Statement
Write a C program to implement a Binary Search Tree (BST) and perform deletion of a given element. Display the tree elements before and after deletion using Inorder Traversal.

Algorithm
Start the program.
Create a structure containing data, left pointer and right pointer.
Initialize the root node as NULL.
Read the number of nodes.
Insert the elements into the BST.
Perform Inorder Traversal and display the elements.
Read the element to be deleted.
Search for the element in the BST.
If the node has no children, delete the node directly.
If the node has one child, replace it with its child.
If the node has two children:
Find the minimum value in the right subtree.
Replace the node's value with the minimum value.
Delete the duplicate node from the right subtree.
Perform Inorder Traversal again.
Display the elements after deletion.
Stop.
  
Sample Input
Enter number of nodes: 5
Enter value: 50
Enter value: 30
Enter value: 70
Enter value: 20
Enter value: 40
Enter element to delete: 30

Sample Output
Before Deletion: 20 30 40 50 70
After Deletion: 20 40 50 70

Time Complexity
Insertion: O(log n) average, O(n) worst case.
Deletion: O(log n) average, O(n) worst case.
Inorder Traversal: O(n).
  
Space Complexity
O(n) for storing n nodes in the BST. Recursive operations require O(h) auxiliary stack space, where h is the height of the tree.


Both programs were executed successfully and demonstrate the basic operations of a Binary Search Tree.
