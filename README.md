# Programming Assignment 1 – Robot Relay Ring
# Author : [Name]
## Overview
- Circular Linked List implementation
- Robot Relay Ring (round-robin scheduler)
- Split a Circular Linked List problem

## What I Implemented
- [x] Append
- [ ] Pop front
- [ ] Rotate
- [ ] Display
- [ ] Split
- [ ] Merge
- [ ] Run turns

## Design choices
- Chose to rotate robot and skip in the case that it is paused
- Was unsure whether removal should be seperate from a valid turn as the robot still completes a task, so I add the 3 points for removal and 1 for turn.
- For splitting list, I chose to make the first list the longer one in the event of an odd number in the original list

## How the Circular List Works
Explain how the circular link (`tail->next == head`) is maintained.

## Why Circular Linked List Fits a Relay
(Write 2–3 sentences about fairness, turns, and scheduling)

## Comparison
- Head only list vs Tail pointer vs Circular list
- Operation costs (append, delete, traverse)

## Split Problem
Explain with examples:
- Even list (e.g., 4 robots → 2 & 2)
- Odd list (e.g., 5 robots → 3 & 2)

## Reflection
- Hardest bug I faced
- How I fixed it
- What I learned
