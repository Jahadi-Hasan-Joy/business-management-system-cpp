# Business Management System (C++)

An **academic project** from my **B.Sc. in CSE**: a console-based business management system written in **C++** that keeps a product list in a text file.

## Features

- Add a new product (name, buying price, selling price)
- Show all products
- Search for a product by name
- Edit a product's details
- Delete a product

## File handling

- All product data is stored in `data.txt`.
- The data is loaded from the file when the program starts.
- Every change is saved to `data.txt` automatically.

## Run it

```bash
g++ business_management_system.cpp -o business_management_system
./business_management_system
```

On Windows you can also run the included `business_management_system.exe`.

## Menu

```
1. Add product
2. Show all products
3. Search product
4. Edit product
5. Delete product
6. Exit
```

## Concepts used

Object-oriented programming (a `BusinessManagementSystem` class), arrays, file input/output (`ifstream`, `ofstream`) and a menu-driven console interface.
