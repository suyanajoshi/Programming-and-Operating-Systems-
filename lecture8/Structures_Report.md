# Classwork: C Structs and Padding

## Classroom Code

```c
#include <stdio.h>

// Define the blueprint for a custom student record
struct Student {
    int id;         // Takes 4 bytes
    char grade;     // Takes 1 bytes , (Compiler adds 3 hidden bytes of padding here!)
};
int main() {
    // 1. Create and initialize an instance of our struct
    struct Student s1 = {101, 'A'};

    // 2. READ & WRITE OPERATIONS (Using the dot operator)
    printf("--- Student s1 Details ---\n");
    printf("ID:    %d\n", s1.id);
    printf("Grade: %c\n", s1.grade);

    // 3. Memory Architecture Proof
    printf("Size of int id:    %lu bytes\n", sizeof(s1.id));
    printf("Size of char grade: %lu byte\n", sizeof(s1.grade));

    // Sum of variables = 4 + 1 + 3 = 8 bytes. 3bytes is structure padding
    printf("Total Struct Size: %lu bytes\n", sizeof(s1));

    return 0;
}
```

## Output

```text
--- Student s1 Details ---
ID:    101
Grade: A
Size of int id:    4 bytes
Size of char grade: 1 byte
Total Struct Size: 8 bytes
```

## Questions

**What specific punctuation mark or operator do you use to access a single item inside a struct variable?**  
> **Ans:** The dot operator (.) is used to access a single item inside a struct variable. For example, s1.id or s1.grade from the code demonstrated in the picture above. Moreover, the arrow operator (->) is used if a pointer is required to be a struct like ptr -> id.

**How does the computer arrange the variables of a struct inside its physical hardware RAM chip?**  
> **Ans:** The computer arranges the variables of a struct inside its physical hardware RAM chip in one row in order. The compiler puts all fields in one block. They stay in the order they write. The OS maps that block to RAM. The CPU reads aligned spots faster. It is done so that it does not have to do extra work.

**Where does the extra space come from when the system reports a struct is 8 bytes large, even though its variables only add up to 5 bytes?**  
> **Ans:** The compiler adds blank bytes to match alignment rules. Those blank bytes are called structure padding. In the code, int is 4 bytes and char is 1 byte. This adds up to 5 bytes so the compiler adds 3 blank bytes to reach 8 bytes. The extra space keeps memory fast and neat for the CPU.

**Which keyword must you type at the very beginning when creating your own custom compound data type blueprint in C?**  
> **Ans:** The struct keyword must be typed at the very beginning when creating your own custom compound data type blueprint in C. It tells C that they are grouping different types into one record. Suppose, you write struct Student { ... }; before using it in main ().

**Define name inside student, create and initialize 2 more instances of struct with new data.**  

```c
#include <stdio.h>

struct Student {
    int id;
    char grade;
    char name[50];
};

int main(void) {
    struct Student s1 = {101, 'A', "Suyana Joshi"};
    struct Student s2 = {102, 'B', "Yunika Parajuli"};
    struct Student s3 = {103, 'A', "Aditi Sharma"};

    printf("s1: %d, %c, %s\n", s1.id, s1.grade, s1.name);
    printf("s2: %d, %c, %s\n", s2.id, s2.grade, s2.name);
    printf("s3: %d, %c, %s\n", s3.id, s3.grade, s3.name);

    return 0;
}
```

## Output

```text
s1: 101, A, Suyana Joshi
s2: 102, B, Yunika Parajuli
s3: 103, A, Aditi Sharma
```
---

## Learning Outcomes

In class, I learned how to use the struct keyword in C to make a custom blueprint that groups different data types like an int and a char into one student record. We practiced creating instances, filling them with data and using the dot operator (.) to read and print each field. We also used sizeof to check the size of each variable and the whole struct. That helped me see how C places fields side by side in memory and adds extra padding bytes so the CPU can read data faster. Now I understand how records work under the hood. I can build and use my own structs with multiple fields like name, id and grade.
