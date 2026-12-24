1. Introduction

A Threaded Binary Tree is a special type of binary tree in which NULL pointers are replaced with links called threads. These threads help in traversing the tree without using recursion or an additional stack during traversal.

2. Problem Statement

To implement an Inorder Threaded Binary Tree using C programming and perform inorder traversal using threaded links.

3. Objectives

- To understand threaded binary trees.
- To convert a binary tree into an inorder threaded binary tree.
- To find inorder successors.
- To perform inorder traversal without recursion or a stack.
- To display left and right thread links.

4. Technologies Used

- Programming Language: C
- Data Structure: Binary Tree
- Memory Allocation: Dynamic Memory Allocation
- Compiler: GCC / C Compiler

5. Algorithm

1. Create the binary tree with the required nodes.
2. Traverse the tree in inorder.
3. Replace NULL left pointers with predecessor threads.
4. Replace NULL right pointers with successor threads.
5. Set the left and right thread tags.
6. Find the leftmost node.
7. Use inorder successor links to traverse the tree.
8. Display the traversal and thread links.

6. Sample Tree

The program creates the following binary tree:

        40
       /  \
      20   50
     / \     \
    10  30    60

7. Sample Output

Inorder Traversal:
10 20 30 40 50 60

Thread Links:
10 -> Left Thread -> NULL
10 -> Right Thread -> 20
30 -> Left Thread -> 20
30 -> Right Thread -> 40
50 -> Left Thread -> 40
60 -> Left Thread -> 50
60 -> Right Thread -> NULL

Inorder Successors:
10 -> 20
20 -> 30
30 -> 40
40 -> 50
50 -> 60
60 -> NULL

8. Time and Space Complexity

Operation| Time Complexity
Tree Creation| O(n)
Thread Creation| O(n)
Inorder Traversal| O(n)
Display Thread Links| O(n)
Find Leftmost Node| O(h)

- Threaded inorder traversal uses O(1) auxiliary space.
- Thread creation uses O(h) recursive stack space.
- n = Number of nodes.
- h = Height of the tree.

9. Learning Outcomes

- Understood the concept of threaded binary trees.
- Learned inorder traversal.
- Understood predecessor and successor threads.
- Learned dynamic memory allocation in C.
- Understood how threads reduce the need for a stack during inorder traversal.

10. Conclusion

The project demonstrates the implementation of an Inorder Threaded Binary Tree using C programming. It shows how NULL pointers can be replaced with threads to support efficient inorder traversal without recursion or an additional stack during traversal.

11. Source Code

The C implementation is available in this repository:

"threaded_binary_tree.c"

12. GitHub Repository

https://github.com/RaniBC7899/DSA
