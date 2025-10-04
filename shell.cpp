#include <iostream>
#include <string>
using namespace std;

// Student structure
struct Student {
    int rollNo;
    string name;
    float sgpa;
};

/*
 * 🎓 SHELL SORT FOR STUDENT NAMES - COMPLETE GUIDE
 * 
 * 🎯 GOAL: Sort students alphabetically by their names
 * 
 * 📚 THE DIFFERENCE FROM REGULAR SHELL SORT:
 * Instead of comparing NUMBERS (arr[j] > temp), 
 * we compare NAMES (s[j].name > temp.name)
 * 
 * Everything else works the SAME way!
 */

// Display students in a nice table
void displayStudents(Student s[], int n, string message) {
    cout << "\n" << message << "\n";
    cout << "┌────────┬─────────────┬──────┐\n";
    cout << "│ RollNo │ Name        │ SGPA │\n";
    cout << "├────────┼─────────────┼──────┤\n";
    for (int i = 0; i < n; i++) {
        cout << "│ " << s[i].rollNo << "\t │ " << s[i].name;
        // Add spacing for alignment
        for (int k = s[i].name.length(); k < 11; k++) cout << " ";
        cout << " │ " << s[i].sgpa << " │\n";
    }
    cout << "└────────┴─────────────┴──────┘\n\n";
}

// Shell Sort with DETAILED step-by-step explanation
void shellSortNameDetailed(Student s[], int n) {
    cout << "\n╔════════════════════════════════════════════╗\n";
    cout << "║  🐚 SHELL SORT - SORTING NAMES A-Z 🐚     ║\n";
    cout << "╚════════════════════════════════════════════╝\n";
    
    displayStudents(s, n, "📥 ORIGINAL LIST:");
    
    // LOOP 1: Control the GAP size
    for (int gap = n / 2; gap > 0; gap /= 2) {
        cout << "\n━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        cout << "🎯 PASS WITH GAP = " << gap << "\n";
        cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        cout << "Comparing students " << gap << " positions apart\n\n";
        
        // LOOP 2: Process each student starting from position 'gap'
        for (int i = gap; i < n; i++) {
            cout << "  📌 Processing position " << i << " (Name: " 
                 << s[i].name << ")\n";
            
            // STEP 1: Save the current student
            Student temp = s[i];
            cout << "     Saved: " << temp.name << " (Roll: " 
                 << temp.rollNo << ")\n";
            
            // STEP 2: Start comparing with students 'gap' positions back
            int j = i;
            cout << "     Looking backwards by gap=" << gap << ":\n";
            
            // LOOP 3: Shift students forward until we find the right spot
            bool shifted = false;
            while (j >= gap && s[j - gap].name > temp.name) {
                cout << "       • Position " << (j-gap) << ": \"" 
                     << s[j - gap].name << "\" > \"" << temp.name 
                     << "\" → Shift forward\n";
                
                // Move the bigger name forward
                s[j] = s[j - gap];
                j -= gap;  // Jump back by gap
                shifted = true;
            }
            
            // STEP 3: Place the saved student in correct position
            s[j] = temp;
            
            if (shifted) {
                cout << "     ✓ Inserted \"" << temp.name 
                     << "\" at position " << j << "\n";
            } else {
                cout << "     ✓ \"" << temp.name 
                     << "\" already in correct position\n";
            }
        }
        
        displayStudents(s, n, "📊 After gap=" + to_string(gap) + ":");
    }
    
    cout << "🎉 SORTING COMPLETE - Names are now A to Z!\n\n";
}

// Simple version (same as your original code)
void shellSortName(Student s[], int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            Student temp = s[i];
            int j = i;
            while (j >= gap && s[j - gap].name > temp.name) {
                s[j] = s[j - gap];
                j -= gap;
            }
            s[j] = temp;
        }
    }
}

// Hand-traced example with real names
void handTracedExample() {
    cout << "\n╔════════════════════════════════════════════╗\n";
    cout << "║     📖 HAND-TRACED EXAMPLE                 ║\n";
    cout << "╚════════════════════════════════════════════╝\n\n";
    
    cout << "Let's sort 5 students by name:\n\n";
    
    Student example[5] = {
        {101, "Zara", 9.2},
        {102, "Bob", 8.5},
        {103, "Alice", 9.0},
        {104, "David", 7.8},
        {105, "Charlie", 8.9}
    };
    
    cout << "Original:\n";
    cout << "Position: [0]    [1]   [2]     [3]     [4]\n";
    cout << "Name:     [Zara] [Bob] [Alice] [David] [Charlie]\n\n";
    
    cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
    cout << "PASS 1: gap = 5/2 = 2\n";
    cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n\n";
    
    cout << "Compare elements 2 positions apart:\n\n";
    
    cout << "Step 1: Compare position 0 and 2\n";
    cout << "  Zara vs Alice → \"Zara\" > \"Alice\" → SWAP!\n";
    cout << "  [Alice] [Bob] [Zara] [David] [Charlie]\n\n";
    
    cout << "Step 2: Compare position 1 and 3\n";
    cout << "  Bob vs David → \"Bob\" < \"David\" → OK, no swap\n";
    cout << "  [Alice] [Bob] [Zara] [David] [Charlie]\n\n";
    
    cout << "Step 3: Compare position 2 and 4\n";
    cout << "  Zara vs Charlie → \"Zara\" > \"Charlie\" → SWAP!\n";
    cout << "  [Alice] [Bob] [Charlie] [David] [Zara]\n\n";
    
    cout << "After gap=2: [Alice, Bob, Charlie, David, Zara]\n";
    cout << "  (Already sorted by luck! But let's continue...)\n\n";
    
    cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
    cout << "PASS 2: gap = 2/2 = 1\n";
    cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n\n";
    
    cout << "Gap=1 means compare neighbors (regular insertion sort)\n";
    cout << "Array is already sorted, so no swaps needed!\n\n";
    
    cout << "Final: [Alice, Bob, Charlie, David, Zara] ✓\n\n";
}

// Explain the key differences
void explainNameComparison() {
    cout << "\n╔════════════════════════════════════════════╗\n";
    cout << "║   🔍 KEY DIFFERENCE: COMPARING NAMES       ║\n";
    cout << "╚════════════════════════════════════════════╝\n\n";
    
    cout << "📊 COMPARING NUMBERS (regular shell sort):\n";
    cout << "   if (arr[j - gap] > temp)\n";
    cout << "   Example: 54 > 34? → YES, swap\n\n";
    
    cout << "📝 COMPARING NAMES (this version):\n";
    cout << "   if (s[j - gap].name > temp.name)\n";
    cout << "   Example: \"Zara\" > \"Alice\"? → YES, swap\n\n";
    
    cout << "🔤 HOW STRING COMPARISON WORKS:\n";
    cout << "   C++ compares strings ALPHABETICALLY:\n";
    cout << "   • \"Alice\" < \"Bob\" → TRUE (A comes before B)\n";
    cout << "   • \"Zara\" > \"Alice\" → TRUE (Z comes after A)\n";
    cout << "   • \"Bob\" < \"Charlie\" → TRUE (B comes before C)\n\n";
    
    cout << "💡 THE '.name' PART:\n";
    cout << "   • s[j - gap] → The whole student record\n";
    cout << "   • s[j - gap].name → Just the name field\n";
    cout << "   • We compare ONLY names, ignore rollNo and sgpa\n\n";
    
    cout << "🎯 MOVING WHOLE RECORDS:\n";
    cout << "   When we do: s[j] = s[j - gap]\n";
    cout << "   We move the ENTIRE student (rollNo, name, AND sgpa)\n";
    cout << "   Not just the name!\n\n";
}

// Code walkthrough line by line
void lineByLineWalkthrough() {
    cout << "\n╔════════════════════════════════════════════╗\n";
    cout << "║     📝 LINE-BY-LINE EXPLANATION           ║\n";
    cout << "╚════════════════════════════════════════════╝\n\n";
    
    cout << "for (int gap = n / 2; gap > 0; gap /= 2) {\n";
    cout << "└─→ Start with big gap, keep halving it\n";
    cout << "    Example: n=5 → gaps are 2, 1\n\n";
    
    cout << "    for (int i = gap; i < n; i++) {\n";
    cout << "    └─→ Process each student from position 'gap' to end\n";
    cout << "        Start at gap because first gap elements are 'base'\n\n";
    
    cout << "        Student temp = s[i];\n";
    cout << "        └─→ Save current student (ALL fields: rollNo, name, sgpa)\n";
    cout << "            So we don't lose them while shifting\n\n";
    
    cout << "        int j = i;\n";
    cout << "        └─→ j will track where we're comparing\n";
    cout << "            Starts at current position i\n\n";
    
    cout << "        while (j >= gap && s[j - gap].name > temp.name) {\n";
    cout << "        └─→ TWO CONDITIONS (both must be true):\n";
    cout << "            1. j >= gap → Don't go out of bounds\n";
    cout << "            2. s[j-gap].name > temp.name → Name at back position\n";
    cout << "               is alphabetically AFTER our saved name\n\n";
    
    cout << "            s[j] = s[j - gap];\n";
    cout << "            └─→ Move the student at (j-gap) forward to position j\n";
    cout << "                This shifts the bigger name forward\n\n";
    
    cout << "            j -= gap;\n";
    cout << "            └─→ Jump back by 'gap' positions to check next student\n\n";
    
    cout << "        }\n\n";
    
    cout << "        s[j] = temp;\n";
    cout << "        └─→ Place saved student in the correct position\n";
    cout << "            All the bigger names have been shifted forward\n\n";
    
    cout << "    }\n";
    cout << "}\n\n";
}

int main() {
    cout << "╔════════════════════════════════════════════╗\n";
    cout << "║   🎓 SHELL SORT FOR STUDENT NAMES 🎓       ║\n";
    cout << "╚════════════════════════════════════════════╝\n";
    
    // Explain the concept
    explainNameComparison();
    
    // Show hand-traced example
    handTracedExample();
    
    // Line by line code explanation
    lineByLineWalkthrough();
    
    // Run actual algorithm
    Student students[5] = {
        {101, "Zara", 9.2},
        {102, "Bob", 8.5},
        {103, "Alice", 9.0},
        {104, "David", 7.8},
        {105, "Charlie", 8.9}
    };
    
    cout << "\n╔════════════════════════════════════════════╗\n";
    cout << "║     🔄 RUNNING LIVE DEMONSTRATION          ║\n";
    cout << "╚════════════════════════════════════════════╝\n";
    
    shellSortNameDetailed(students, 5);
    
    cout << "\n╔════════════════════════════════════════════╗\n";
    cout << "║     💡 KEY TAKEAWAYS                       ║\n";
    cout << "╚════════════════════════════════════════════╝\n\n";
    
    cout << "1️⃣  We compare s[j-gap].name with temp.name\n";
    cout << "    (Not the whole student, just the name field)\n\n";
    
    cout << "2️⃣  C++ compares strings alphabetically automatically\n";
    cout << "    \"Alice\" < \"Bob\" < \"Charlie\" < \"David\" < \"Zara\"\n\n";
    
    cout << "3️⃣  When we move students (s[j] = s[j-gap]),\n";
    cout << "    we move ALL their data (rollNo, name, sgpa)\n\n";
    
    cout << "4️⃣  The algorithm is EXACTLY like number shell sort,\n";
    cout << "    just comparing strings instead of numbers!\n\n";
    
    cout << "5️⃣  Result: Students arranged A→Z by name! 📖\n\n";
    
    return 0;
}

/*
 * 🎨 VISUAL MEMORY AID:
 * 
 * Think of students as cards with 3 pieces of info:
 * ┌─────────────┐
 * │ Roll: 101   │
 * │ Name: Alice │  ← We COMPARE this
 * │ SGPA: 9.0   │
 * └─────────────┘
 * 
 * But when we MOVE a card, we move the WHOLE card!
 * 
 * 🧩 THE WHILE LOOP BREAKDOWN:
 * 
 * while (j >= gap && s[j - gap].name > temp.name)
 *        ↓             ↓
 *     Safety        Comparison
 *     check         condition
 * 
 * Reads as: "While we're not at the start AND 
 *            the student at (j-gap) has a name that comes 
 *            AFTER our saved student's name alphabetically"8
 */