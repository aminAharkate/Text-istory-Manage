#include <iostream>
#include "clsMyString.h"
#include <iomanip>

using namespace std;

void DisplayHeader() {
    cout << "=====================================================\n";
    cout << "           TEXT HISTORY MANAGER DEMO\n";
    cout << "        Undo/Redo Implementation using Stacks\n";
    cout << "=====================================================\n\n";
}

void DisplayStep(const string& title, const string& description = "") 
{
    cout << "\n " << title << "\n";
    cout << "----------------------------------------------------\n";
    
    if (!description.empty()) {
        cout << "   " << description << "\n";
    }
}

// Remove 'const' from the parameter to fix the error
void DisplayState(clsMyString& obj, const string& operation = "") {
    cout << "   Current Value: \"" << obj.Value << "\"";
    if (!operation.empty()) {
        cout << "   [" << operation << "]";
    }
    cout << "\n";
}

int main()
{
    DisplayHeader();

    clsMyString TextEditor;

    // Initial State
    DisplayStep("INITIAL STATE", "Creating a new text editor instance");
    DisplayState(TextEditor, "Empty");

    // Setting Values
    DisplayStep("SETTING VALUES", "Each Set() operation saves the previous state to undo stack");

    cout << "\n   Setting values in sequence:\n";
    TextEditor.Value = "Mohammed";
    DisplayState(TextEditor, "Set 1");

    TextEditor.Value = "Mohammed Saad";
    DisplayState(TextEditor, "Set 2");

    TextEditor.Value = "Mohammed Saad Ibrahim";
    DisplayState(TextEditor, "Set 3");

    // Undo Operations
    DisplayStep("UNDO OPERATIONS", "Reverting to previous states using LIFO principle");

    cout << "\n   Performing Undo operations:\n";
    TextEditor.Undo();
    DisplayState(TextEditor, "Undo 1 → 'Mohammed Saad'");

    TextEditor.Undo();
    DisplayState(TextEditor, "Undo 2 → 'Mohammed'");

    TextEditor.Undo();
    DisplayState(TextEditor, "Undo 3 → ''");

    // Redo Operations
    DisplayStep("REDO OPERATIONS", "Restoring undone states in reverse order");

    cout << "\n   Performing Redo operations:\n";
    TextEditor.Redo();
    DisplayState(TextEditor, "Redo 1 → 'Mohammed'");

    TextEditor.Redo();
    DisplayState(TextEditor, "Redo 2 → 'Mohammed Saad'");

    TextEditor.Redo();
    DisplayState(TextEditor, "Redo 3 → 'Mohammed Saad Ibrahim'");

    // Advanced Demo
    DisplayStep("ADVANCED SCENARIO", "Mixed operations showing practical usage");

    cout << "\n   Starting new sequence:\n";
    TextEditor.Value = "Hello";
    DisplayState(TextEditor, "New Value");

    TextEditor.Value = "Hello World";
    DisplayState(TextEditor, "Extended");

    TextEditor.Value = "Hello World!";
    DisplayState(TextEditor, "Final");

    cout << "\n   Mixed Undo/Redo:\n";
    TextEditor.Undo();
    DisplayState(TextEditor, "Undo → 'Hello World'");

    TextEditor.Undo();
    DisplayState(TextEditor, "Undo → 'Hello'");

    TextEditor.Redo();
    DisplayState(TextEditor, "Redo → 'Hello World'");

    TextEditor.Value = "Hello Universe!";
    DisplayState(TextEditor, "New Branch");

    // Final Summary
    DisplayStep("FINAL SUMMARY");
    cout << "\n HOW IT WORKS:\n";
    cout << "   • Each Set() saves current state to UNDO stack\n";
    cout << "   • Undo() moves current state to REDO stack\n";
    cout << "   • Redo() moves back from REDO to UNDO stack\n";
    cout << "   • New Set() clears REDO stack (branching)\n";

    cout << "\n  PERFORMANCE:\n";
    cout << "   • All operations: O(1) time complexity\n";
    cout << "   • Memory: O(n) where n = history depth\n";

    cout << "\n PRACTICAL APPLICATIONS:\n";
    cout << "   • Text editors and IDEs\n";
    cout << "   • Graphic design software\n";
    cout << "   • Form data management\n";
    cout << "   • Game state management\n";

    cout << "\n=====================================================\n";
    cout << "                 DEMO COMPLETED\n";
    cout << "=====================================================\n\n";

    system("pause>0");
    return 0;
}