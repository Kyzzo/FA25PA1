# Programming Assignment 1 – Robot Relay Ring
# Author : Talan Tran
## Overview
- Circular Linked List implementation
- Robot Relay Ring (round-robin scheduler)
- Split a Circular Linked List problem

## What I Implemented
- [x] Append
- [x] Pop front
- [x] Rotate
- [x] Display
- [x] Split
- [x] Merge
- [x] Run turns

## Design choices
- Chose to rotate robot and skip in the case that it is paused
- Was unsure whether removal should be seperate from a valid turn as the robot still completes a task, so I add the 3 points for removal and 1 for turn.
- For splitting list, I chose to make the first list the longer one in the event of an odd number in the original list

## How the Circular List Works
Every node within the circular list points to the next node in the list with the tail node pointing back to the head to maintain circular structure.
Head and tail kept track of with pointers assigned to each.

## Why Circular Linked List Fits a Relay
A circular list fits a relay because it allows for turn based rotation without manually having to reset after going through the list each time.
It allows for a fair and even queue as each element goes to the back of the list after each turn and their position in line is determined by how close they are to the head
node with the head node being the very next in line. 

## Comparison
- A head only list Head only list vs Tail pointer vs Circular list: A head only list only allows for insertion to be O(1) if it is done at the head of the list, whereas keeping track of tail
  allows for insertion at the back to also be done in constant time. The limitation of both of these however, is that tail points to null
  at the end of the list, but a circular list has the tail pointing back to the head allowing for a circular structure.
- Operation costs (append, delete, traverse): Append only costs constant O(1) time, as an extra Node is added after tail(found instantly) and current tail is updated to the new Node.
Delete also only costs constant time as the only delete function is popping the front and the head pointer allows for the front to be found instantly. Traverse however, requires linear O(N) time,
as one must search every Node in order to try and find the target value.

## Split Problem
Explain with examples: For my split function, even and odd initial lists were handled very simply as I just initialized the first split list with the head Node off the bat in the case that the original list was not empty, and
subtracted one from a variable storing the count of the original list.
This then allowed me to have a loop for the first list running the variableRepresentingCount/2 times as if the list was originally even, then I would have effectively just done the first iteration manually, and if it was
odd, then it would just split the now even count in half. This saved me having to add in some extra conditionals.
- Even list (e.g., 4 robots → 2 & 2)
- Odd list (e.g., 5 robots → 3 & 2)



## Reflection
- Hardest bug I faced: The hardest bug I faced was the split implementation as I initially did it incorrectly where I made the list circular
inside the loop and closed off the loop before moving the temporary variable. 
- How I fixed it: I moved the closing of the list outside of the loop building each split list, and moved the temporary pointer forward before I did
this closing so that it would not get trapped inside the now closed list.
- What I learned: 
The order in which you increment a node and close a list matters very much to maintain intended structure.
