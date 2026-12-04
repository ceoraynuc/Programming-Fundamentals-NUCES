# Topic 10 – Structures

## 1. Beginner: grouping different types
An array holds many values of the **same** type. A structure holds related values of **different** types.
```c
struct Patient {          // template – no memory yet
    int id;
    char name[50];
    int age;
    float fee;
};                        // <- semicolon!

struct Patient p1;                            // variable – memory allocated
struct Patient p2 = {101, "Ali", 30, 1500};   // initialise in order
p1.id = 102;                                  // dot operator
strcpy(p1.name, "Sara");                      // strings need strcpy
scanf("%d", &p1.age);
```

## 2. typedef (shorter name)
```c
typedef struct { int roll; float cgpa; } Student;
Student s = {7, 3.4f};
```

## 3. Array of structures
```c
struct Room rooms[5];
for (int i = 0; i < 5; i++) scanf("%d %f", &rooms[i].number, &rooms[i].rent);
total += rooms[i].rent;
```
Struct variables can be assigned (`a = b;` copies every member) – useful for swapping in sorts. They **cannot** be compared with `==`; compare members.

## 4. Intermediate: structures and functions
```c
void show(struct Customer c);              // by value – a copy
void raise(struct Employee *e) { e->salary *= 1.1; }   // by pointer – changes original
struct Point makePoint(int x, int y);      // returning a struct
```

## 5. Pointer to structure and the arrow operator
```c
struct Vehicle v, *ptr = &v;
ptr->year = 2022;          // same as (*ptr).year = 2022
```
`.` is used with a variable, `->` is used with a pointer.

## 6. Nested structures
**Separate** (declared outside, used as a member):
```c
struct Owner { int id; char name[50]; };
struct Vehicle { char reg[15]; struct Owner owner; };
v.owner.id   /   ptr->owner.name
```
**Embedded** (declared inside):
```c
struct Department {
    int id;
    struct Head { int empID; char name[50]; } head;
};
d.head.empID
```

## 7. Advanced
- `sizeof(struct)` can be larger than the sum of members because of **padding** (alignment).
- Dynamic array of structs: `Student *list = malloc(n * sizeof(Student));` then `list[i].roll` or `(list + i)->roll`.
- Struct with a pointer to itself = building block of linked lists: `struct Node { int data; struct Node *next; };`
- Saving structs to files: text with `fprintf` member by member, or binary with `fwrite(&s, sizeof s, 1, fp)`.
- `union` shares one memory area between members (size = largest member); `enum` gives names to integer constants.
