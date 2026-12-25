EXPERIMENT: GRAPH TRAVERSAL USING BFS AND DFS

1. BREADTH FIRST SEARCH (BFS)
  
Problem Statement
Write a C program to implement Breadth First Search (BFS) traversal of an undirected graph using an adjacency matrix and a queue. The program should start traversal from a given vertex and visit all reachable vertices level by level.

Algorithm
Start the program.
Declare an adjacency matrix, visited array and queue.
Read the number of vertices.
Initialize all elements of the adjacency matrix to 0.
Initialize all visited array elements to 0.
Read the number of edges.
Read the edges and update the adjacency matrix.
Read the starting vertex.
Call the BFS function.
Mark the starting vertex as visited and insert it into the queue.
Repeat until the queue becomes empty:
Remove a vertex from the front of the queue.
Display the vertex.
Check all adjacent vertices.
If an adjacent vertex is not visited, mark it as visited and insert it into the queue.
Continue until all reachable vertices are visited.
Stop.
  
Sample Input
Enter number of vertices: 5
Enter number of edges: 5
Enter edges (u v):
0 1
0 2
1 3
1 4
2 4
Enter starting vertex: 0

Sample Output
BFS Traversal: 0 1 2 3 4
  
Time Complexity
Using Adjacency Matrix: O(V²)
Using Adjacency List: O(V + E)
Where:
V = Number of vertices.
E = Number of edges.
  
Space Complexity
Adjacency Matrix: O(V²)
Visited Array: O(V)
Queue: O(V)
Overall Space Complexity: O(V²).

2. DEPTH FIRST SEARCH (DFS)
  
Problem Statement
Write a C program to implement Depth First Search (DFS) traversal of an undirected graph using an adjacency matrix and recursion. The program should start traversal from a given vertex and visit all reachable vertices by exploring as deeply as possible before backtracking.

Algorithm
Start the program.
Declare an adjacency matrix and a visited array.
Read the number of vertices.
Initialize all elements of the adjacency matrix to 0.
Initialize all visited array elements to 0.
Read the number of edges.
Read the edges and update the adjacency matrix.
Read the starting vertex.
Call the DFS function.
Mark the current vertex as visited.
Display the current vertex.
Check all adjacent vertices.
If an adjacent vertex is not visited, recursively call DFS for
Enter number of vertices: 5
Enter number of edges: 5

Sample Input
Enter edges (u v):
0 1
0 2
1 3
1 4
2 4
Enter starting vertex: 0

Sample Output
DFS Traversal: 0 1 3 4 2

Time Complexity
Using Adjacency Matrix: O(V²)
Using Adjacency List: O(V + E)
Where:
V = Number of vertices.
E = Number of edges.

Space Complexity
Adjacency Matrix: O(V²)
Visited Array: O(V)
Recursion Stack: O(V)
Overall Space Complexity: O(V²).
