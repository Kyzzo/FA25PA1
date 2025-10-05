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
**What I tried:**  
Implementing the split into two

**What broke:**  
List not properly split with all elements and only showed one node each

**Why it happened:**  
Immediately assigned tail->next to head and used logic of assigning tail->next to the next node to be added, so I was just changing the same node. Additionally, after I fixed this problem both split lists
were displaying the same list as I had iterated the temp pointer to next after closing the list, which resulted in recopying that split list.

**Fix:**  
To fix this I fist had to move the pointing of tail->next to head outside of the loops so that it wouldn't be changing the same node. Then I had to iterate temp to next and then close the list after so that temp did not get cut off inside the now closed list.

**Proof it works:**  
Was able to test by adding robots and calling split list which properly split the list in two.
---

