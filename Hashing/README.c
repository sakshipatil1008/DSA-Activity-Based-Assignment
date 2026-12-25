EXPERIMENT: HASHING USING C
  
1. HASHING USING LINEAR PROBING
  
Problem Statement
Write a C program to implement a Hash Table using Linear Probing technique. Use a hash function to calculate the index for each key and resolve collisions by searching for the next available position sequentially. Display the final Hash Table.

Algorithm
Start the program.
Declare a Hash Table of size 10.
Initialize all Hash Table elements to -1.
Read the number of elements.
Read each key from the user.
Calculate the hash index using the hash function:
index = key % SIZE
Check whether the calculated position is empty.
If the position is empty, insert the key.
If a collision occurs, check the next position using:
index = (index + 1) % SIZE
Repeat until an empty position is found.
If the table is full, display Hash Table is Full.
Display the Hash Table.
Stop.
  
Sample Input
Enter number of elements: 5
Enter key: 23
Enter key: 43
Enter key: 13
Enter key: 27
Enter key: 37

Sample Output
23 inserted successfully
43 inserted successfully
13 inserted successfully
27 inserted successfully
37 inserted successfully
Hash Table:
0 : -1
1 : -1
2 : -1
3 : 23
4 : 43
5 : 13
6 : -1
7 : 27
8 : 37
9 : -1

Time Complexity
Best Case Insertion: O(1)
Average Case Insertion: O(1) (assuming a reasonably low load factor and uniform hashing).
Worst Case Insertion: O(n)
Display: O(SIZE)
Space Complexity
O(SIZE) – A Hash Table of fixed size 10 is used to store the elements.

2. HASHING USING QUADRATIC PROBING
  
Problem Statement
Write a C program to implement a Hash Table using Quadratic Probing technique. Use a hash function to calculate the index for each key and resolve collisions by checking positions using quadratic increments. Display the final Hash Table.

Algorithm
Start the program.
Declare a Hash Table of size 10.
Initialize all Hash Table elements to -1.
Read the number of elements.
Read each key from the user.
Calculate the initial hash index using:
index = key % SIZE
Check whether the calculated position is empty.
If the position is empty, insert the key.
If a collision occurs, calculate the next position using:
newIndex = (index + i * i) % SIZE
Repeat until an empty position is found.
If no available position is found, display an appropriate message.
Display the Hash Table.
Stop.
  
Sample Input
Enter number of elements: 5
Enter key: 23
Enter key: 43
Enter key: 13
Enter key: 27
Enter key: 37

Sample Output
23 inserted successfully
43 inserted successfully
13 inserted successfully
27 inserted successfully
37 inserted successfully
Hash Table:
0 : -1
1 : -1
2 : -1
3 : 23
4 : 43
5 : 13
6 : -1
7 : 27
8 : 37
9 : -1

Time Complexity
Best Case Insertion: O(1)
Average Case Insertion: O(1) (assuming a reasonably low load factor and suitable hashing).
Worst Case Insertion: O(n)
Display: O(SIZE)
  
Space Complexity
O(SIZE) – A Hash Table of fixed size 10 is used to store the elements.
