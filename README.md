# C++ Projects

A collection of C++ console applications and practice programs covering **structs**, **file handling**, **functions**, and **menu-driven workflows**.

## Included Programs

| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `University Management & Student Record System.cpp` | Menu-driven student record utility that registers students and reads/writes records to `studentdata.txt`. Planned/menu options include Register, Display All, Search, Update, Delete, Calculate Result, and Class Result Sheet *(currently `Register` and `Display` are implemented; the remaining options are in progress)*. | `struct`, `fstream`, Functions, Console Menu |
| `phone no wala program.cpp` | Simple structured input/output exercise modeling phone numbers (national code, area code, and number) using a `struct`. | `struct`, Standard I/O |

## Build & Run

Requires a C++ compiler such as **g++ (MinGW)** or **MSVC (Visual Studio)**.

```bash
# Using g++
g++ -std=c++17 "University Management & Student Record System.cpp" -o university_manager
./university_manager
```

```powershell
# Using MSVC (Developer PowerShell)
cl /EHsc "University Management & Student Record System.cpp"
.\"University Management & Student Record System.exe"
```

## Notes

- Records created during registration are appended to `Studentdata.txt` (on Windows the filesystem is case-insensitive, so it matches `studentdata.txt` when reading).
- This repository is actively evolving as new features and programs are completed.
