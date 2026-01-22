# Data Structures 

## Assignment 1
Implementation of a Circular Queue using two stacks in C.
--Steps to be followed--
1. Start the program. 
2. Declare two stacks (stack1 and stack2) and their respective top variables. 
3. Initialize both stack tops to –1 to indicate that the stacks are empty. 
4. Implement push and pop operations for both stacks. 
5. For Enqueue operation:
    * Insert (push) the element into stack1. 
6. For Dequeue operation:
    * If both stacks are empty, display Queue Underflow. 
    * If stack2 is empty:
        * Pop all elements from stack1 
        * Push them into stack2 (this reverses order to maintain FIFO). 
    * Pop the top element from stack2 and display it as the dequeued element. 
7. Repeat operations based on user choice (enqueue, dequeue, exit). 
8. Stop the program. 

## Assignment 2
Palindrome checking using stack in C.
Steps to be followed
1.Start the program.
2.Read the input string from the user.
3.Initialize an empty stack and set the top to –1.
4.Push each character of the string onto the stack.
5.Pop characters from the stack one by one and compare them with the original string characters
6.If all characters match, declare the string as a Palindrome.
7.If any character does not match, declare the string as Not a Palindrome.
8.Stop the program.
