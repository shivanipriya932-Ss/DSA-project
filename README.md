Binary Search Tree (BST) in C

📌 Project Overview

This project implements a Binary Search Tree (BST) using the C programming language.

A Binary Search Tree is a data structure in which:

- The left child contains smaller values than the root.
- The right child contains greater values than the root.
- Duplicate values are not inserted.

🚀 Features

1. Insert a new node into the BST.
2. Display Inorder Traversal.
3. Display Preorder Traversal.
4. Display Postorder Traversal.
5. Search for a particular value.
6. Exit the program.

🛠️ Technologies Used

- Programming Language: C
- Header Files: stdio.h, stdlib.h
- Memory Allocation: malloc()
- Data Structure: Binary Search Tree

📂 Project Structure

Binary-Search-Tree/
│
├── main.c
└── README.md

▶️ How to Run

Step 1: Compile the program.

gcc main.c -o bst

Step 2: Run the program.

For Windows:

bst.exe

For Linux:

./bst

📖 Tree Traversal Methods

Traversal| Order
Inorder| Left → Root → Right
Preorder| Root → Left → Right
Postorder| Left → Right → Root

💻 Example

Input values:

50, 30, 70, 20, 40, 60, 80

Output:

Inorder:

20 30 40 50 60 70 80

Preorder:

50 30 20 40 70 60 80

Postorder:

20 40 30 60 80 70 50

🎯 Learning Outcomes

- Understanding Binary Search Trees.
- Learning dynamic memory allocation.
- Understanding pointers and structures in C.
- Implementing recursive functions.
- Learning tree traversal techniques.
- Performing insertion and searching operations.

👩‍💻 Author

Created as a Data Structures and Algorithms (DSA) project using C programming language.
