## Project 

This project aims to learn OOP with C 

Note: for C language, we use struct to simulate class. At the same time, C doesn't initialze the method for a struct and support public/private keyword. So, we have the following convention: 
    + everything uses `snake_case`, exclude `struct`. With `struct`, we use `PascalCase`
    + with private keyword, we use `_` prefix, with public keyword, we don't use any prefix
    + Additionally, we can utilize the pointers to simulate the inheritance and polymorphism, eg: 
        + for inheritance, we can embed the parent struct in the child struct (remember that the parent struct must be the first member of the child struct)
        + for polymorphism, we can use the function pointer to simulate the virtual function
    