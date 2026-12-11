# Railway Passenger Management System

## 1. Project Overview
The **Railway Passenger Management System** is a simple console-based application developed using the C programming language. It is designed to manage passenger records efficiently.

The system allows users to add, display, search, and delete passenger information through a menu-driven interface.

## 2. Objectives
- To maintain passenger records.
- To add new passenger details.
- To search passengers using Passenger ID.
- To display all passenger records.
- To delete passenger records.
- To understand the implementation of Data Structures using C.

## 3. Technologies Used
- **Programming Language:** C
- **Header Files:** `stdio.h`, `string.h`
- **Compiler:** GCC
- **Platform:** Windows / Linux

## 4. Concepts Used
1. **Structure (`struct`):** Used to store passenger details such as ID, name, age, source, and destination.
2. **Array:** Used to store multiple passenger records in an array of structures.
3. **Functions:** Used to divide the program into different operations.
4. **Loops:** Used to repeat menu operations and traverse passenger records.
5. **Conditional Statements:** Used to check passenger IDs and menu choices.
6. **Searching:** Used to find a passenger using their unique ID through linear search.
7. **Deletion:** Used to remove a passenger record by shifting the remaining records.
8. **Switch Case:** Used to execute operations based on the user's choice.

## 5. Features
- Add Passenger
- Display All Passengers
- Search Passenger by ID
- Delete Passenger by ID
- Menu-driven interface
- Simple and user-friendly program

## 6. Project Structure
```text
Railway-Passenger-Management/
│
├── main.c
└── README.md
```

## 7. How to Run the Project

**Step 1:** Install a C compiler such as GCC.

**Step 2:** Save the source code in a file named `main.c`.

**Step 3:** Open the terminal in the project folder.

**Step 4:** Compile the program:

```bash
gcc main.c -o railway
```

**Step 5:** Run the program:

```bash
./railway
```

For Windows:

```bash
railway.exe
```

## 8. Main Menu

```text
===== RAILWAY PASSENGER MANAGEMENT =====

1. Add Passenger
2. Display Passengers
3. Search Passenger
4. Delete Passenger
5. Exit

Enter Your Choice:
```

## 9. Working of the Project

- **Add Passenger:** Takes passenger ID, name, age, source, and destination as input.
- **Display Passengers:** Displays all stored passenger records.
- **Search Passenger:** Searches for a passenger using their ID.
- **Delete Passenger:** Deletes the selected passenger record and shifts the remaining records.
- **Exit:** Terminates the program.

## 10. Limitations
- Passenger records are stored temporarily in memory.
- Data is lost when the program terminates.
- Maximum 100 passenger records can be stored.
- Passenger ID uniqueness is not checked.

## 11. Future Enhancements
- File handling can be added to save passenger records permanently.
- Ticket booking and cancellation features can be implemented.
- Train details and seat availability can be added.
- Duplicate passenger ID validation can be included.

## 12. Conclusion
The Railway Passenger Management System is a basic C programming project that demonstrates the practical use of structures, arrays, functions, loops, searching, and deletion operations. It helps in understanding how passenger records can be managed efficiently using programming concepts.
