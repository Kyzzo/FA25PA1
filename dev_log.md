# Developer Log – Programming Assignment 1

## Entry 1
**What I tried:**  
Implementing front() I return nullpntr if empty

**What broke:**  
Could not implement run turn by calling front in the scenario where the list is empty

**Why it happened:**  
nullptnr cannot be returned as a reference 

**Fix:**  
threw a runtime error

**Proof it works:**  
berry completed a task. Battery now 4.
The list only has one element. (able to call front method now)


---

## Entry 2
**What I tried:**  
Implementing the display ring

**What broke:**  
Could not display ring due to improper implementation of display function

**Why it happened:**  
Display function written for displaying primitive data

**Fix:**  
Had to add calls to the primitive data within the robot object as it is the object that is stored in node data

**Proof it works:**  
Was able to test by adding robots and calling display, and recieved the proper output.
---

## Entry 3
(same structure)

