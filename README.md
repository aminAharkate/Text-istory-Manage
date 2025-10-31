# Text History Manager - Undo/Redo Implementation

## Project Description
A C++ implementation of undo/redo functionality using stack data structures. This project demonstrates how to implement history tracking for text operations using the LIFO (Last-In-First-Out) principle.

## Features

###  Core Operations
- **`Set(string value)`** - Update string value while saving previous state
- **`Get()`** - Retrieve current string value
- **`Undo()`** - Revert to previous state
- **`Redo()`** - Restore previously undone state

###  Architecture
- Uses **two stacks** for state management:
  - `_Undo` stack: Stores previous states for undo operations
  - `_Redo` stack: Stores undone states for redo operations
- **Property syntax** for clean value access: `S1.Value = "text"`

## Demonstration Output for Text History Manager
=====================================================
           TEXT HISTORY MANAGER DEMO
        Undo/Redo Implementation using Stacks
=====================================================


 INITIAL STATE
───────────────────────────────────────────────────
   Creating a new text editor instance
   Current Value: ""   [Empty]

 SETTING VALUES
───────────────────────────────────────────────────
   Each Set() operation saves the previous state to undo stack

   Setting values in sequence:
   Current Value: "Mohammed"   [Set 1]
   Current Value: "Mohammed Saad"   [Set 2]
   Current Value: "Mohammed Saad Ibrahim"   [Set 3]

 UNDO OPERATIONS
───────────────────────────────────────────────────
   Reverting to previous states using LIFO principle

   Performing Undo operations:
   Current Value: "Mohammed Saad"   [Undo 1 → 'Mohammed Saad']
   Current Value: "Mohammed"   [Undo 2 → 'Mohammed']
   Current Value: ""   [Undo 3 → '']

 REDO OPERATIONS
───────────────────────────────────────────────────
   Restoring undone states in reverse order

   Performing Redo operations:
   Current Value: "Mohammed"   [Redo 1 → 'Mohammed']
   Current Value: "Mohammed Saad"   [Redo 2 → 'Mohammed Saad']
   Current Value: "Mohammed Saad Ibrahim"   [Redo 3 → 'Mohammed Saad Ibrahim']

 ADVANCED SCENARIO
───────────────────────────────────────────────────
   Mixed operations showing practical usage

   Starting new sequence:
   Current Value: "Hello"   [New Value]
   Current Value: "Hello World"   [Extended]
   Current Value: "Hello World!"   [Final]

   Mixed Undo/Redo:
   Current Value: "Hello World"   [Undo → 'Hello World']
   Current Value: "Hello"   [Undo → 'Hello']
   Current Value: "Hello World"   [Redo → 'Hello World']
   Current Value: "Hello Universe!"   [New Branch]

 FINAL SUMMARY
───────────────────────────────────────────────────

 HOW IT WORKS:
   • Each Set() saves current state to UNDO stack
   • Undo() moves current state to REDO stack
   • Redo() moves back from REDO to UNDO stack
   • New Set() clears REDO stack (branching)

  PERFORMANCE:
   • All operations: O(1) time complexity
   • Memory: O(n) where n = history depth

 PRACTICAL APPLICATIONS:
   • Text editors and IDEs
   • Graphic design software
   • Form data management
   • Game state management

=====================================================
                 DEMO COMPLETED
=====================================================

Press any key to continue . . .

## How It Works
# State Management
Operation        Undo Stack        Redo Stack        Current Value
---------        ----------        ----------        -------------
Initial          []                []                ""
Set("A")         [""]              []                "A"
Set("B")         ["", "A"]         []                "B"
Undo()           [""]              ["B"]             "A"
Redo()           ["", "A"]         []                "B"


==> text

Initial: Value = ""
Set("A"): Undo=[""], Value="A"
Set("B"): Undo=["","A"], Value="B"
Set("C"): Undo=["","A","B"], Value="C"

Undo(): Redo=["C"], Value="B"
Undo(): Redo=["C","B"], Value="A"

Redo(): Undo=["","A"], Value="B"
Redo(): Undo=["","A","B"], Value="C"

##  Usage Example

```cpp
#include "clsMyString.h"

clsMyString text;

// Set values (automatically saves to undo stack)
text.Value = "First";
text.Value = "Second";
text.Value = "Third";

// Undo operations
text.Undo();  // Returns to "Second"
text.Undo();  // Returns to "First"

// Redo operations
text.Redo();  // Returns to "Second"
text.Redo();  // Returns to "Third"