# 🗳️ Voting Machine Class Using Custom Classes | C++

### 📌 About the Project

This project implements a **Voting Machine System** in C++, applying Object-Oriented Programming (OOP) concepts, particularly encapsulation, composition, dynamic memory allocation, and code reusability.

The `VotingMachine` class manages the complete election process, including candidate registration, candidate removal, vote casting, candidate reports, and election result calculation.

The project uses custom-built `String`, `Date`, and `Time` classes to manage candidate information, election dates, and voting schedules instead of relying entirely on built-in data types.

Dynamic memory allocation is used to manage candidates efficiently, allowing the candidate array to grow as new candidates are registered.

### 🛠️ Technologies & Concepts

- **Language:** C++
- **OOP Concepts:**
  - Classes and Objects
  - Encapsulation
  - Composition (Has-A Relationship)
  - Constructor Initialization Lists
  - Constructor Overloading
  - Destructors
  - Dynamic Memory Allocation
  - Pointers and Dynamic Arrays
  - Operator Overloading
  - Code Reusability
  - Const Correctness

### ⚙️ Implemented Features

**1. Candidate Management**

- Register candidates using their names and unique election symbols.
- Remove registered candidates using their election symbols.
- Prevent duplicate election symbols.
- Maintain the total number of registered candidates.
- Dynamically resize the candidate array when additional capacity is required.

**2. Voting System**

- Cast votes using candidates' election symbols.
- Validate candidate symbols before accepting votes.
- Allow voting only on the scheduled election date.
- Restrict voting according to the configured starting and ending times.
- Maintain individual vote counts for each candidate.

**3. Candidate Reports**

- Retrieve the total votes received by a specific candidate.
- Identify candidates using their election symbols.
- Return `-1` when the requested candidate does not exist.

**4. Election Results**

- Identify the three candidates with the highest vote counts.
- Return the top three candidates in descending order of votes.
- Store the resulting candidates in a dynamically allocated array.
- Return `nullptr` when fewer than three candidates are registered.

**5. Election Management**

- Store constituency information.
- Set and retrieve the election date.
- Configure election starting and ending times.
- Retrieve the current system date and time.
- Manage election information through custom `Date` and `Time` classes.

**6. Custom Class Integration**

- **String Class:** Manages constituency names, candidate names, and election symbols.
- **Date Class:** Handles election dates and date comparisons.
- **Time Class:** Manages voting schedules and time comparisons.
- **Candidate Class:** Stores candidate details and maintains individual vote counts.
- **VotingMachine Class:** Coordinates candidate management and the overall election process.

### 🧠 Key Learning Outcomes

- Understanding composition through the use of custom `String`, `Date`, and `Time` objects.
- Implementing dynamic arrays using pointers and manual memory management.
- Understanding dynamic array resizing and capacity management.
- Applying encapsulation to manage election data.
- Implementing candidate registration and removal operations.
- Working with date and time validation.
- Understanding object interaction and code reusability.
- Implementing algorithms to determine the top three candidates.
- Practicing object-oriented design through a real-world voting system.

### 👨‍💻 Developed By

**Abdullah**  
Software Engineering Student  
Punjab University – FCIT

**Code. Learn. Build. Repeat.** 🚀
