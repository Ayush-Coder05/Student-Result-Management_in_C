# Student Record Management in C

A simple C project to manage student details, calculate class average, and display individual percentages in a structured table format.  
This project is beginner-friendly and demonstrates the use of arrays, functions, and formatted output in C.

---

## Features
- Input student details (Name, Roll Number, Marks).
- Calculate **class average marks**.
- Calculate **percentage of each student** based on maximum marks.
- Display results in a **clean tabular format**.
- Modular design with separate functions for input, calculation, and display.

---

## Technologies Used
- **Language**: C
- **Concepts**: Arrays, Functions, Loops, Formatted Output

---

## How to Run
1. Clone this repository:
   ```bash
   git clone https://github.com/your-username/student-records-c.git
   ```
2. Navigate to the project folder:
   ```bash
   cd student-records-c
   ```
3. Compile the program:
   ```bash
   gcc student_records.c -o student_records
   ```
4. Run the executable:
   ```bash
   ./student_records
   ```

---

## Sample Output

```
Enter the number of students in the class : 3

Enter the name of student 1 : Ayush
Enter the roll no. of student 1 : 101
Enter the marks of student 1 : 85

Enter the name of student 2 : Riya
Enter the roll no. of student 2 : 102
Enter the marks of student 2 : 90

Enter the name of student 3 : Arjun
Enter the roll no. of student 3 : 103
Enter the marks of student 3 : 70

Enter maximum marks for the exam: 100

------------------------------------------------------------
 Name            Roll No    Marks      Percentage 
------------------------------------------------------------
 Ayush           101        85         85.00     
 Riya            102        90         90.00     
 Arjun           103        70         70.00     
------------------------------------------------------------
Class Average Marks = 81.67
------------------------------------------------------------
```

---

## Project Structure
```
student-records-c/
│
├── student_records.c   # Main source code
├── README.md           # Documentation
```

---

## Future Enhancements
- Add sorting by marks to display toppers.
- Save results to a file (CSV or text).
- Add grade calculation (A, B, C, etc.).
