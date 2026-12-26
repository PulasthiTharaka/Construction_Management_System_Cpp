# Construction Management System (C++)

![Year](https://img.shields.io/badge/Built%20in-2020-2E8B57?style=flat-square)
![C++](https://img.shields.io/badge/C%2B%2B-14-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![OOP](https://img.shields.io/badge/Paradigm-OOP-6A5ACD?style=flat-square)
![Visual Studio](https://img.shields.io/badge/Visual%20Studio-2019-5C2D91?style=flat-square)
![Platform](https://img.shields.io/badge/Platform-Windows-0078D6?style=flat-square)
![Console App](https://img.shields.io/badge/App-Console-333333?style=flat-square)

> **Built in 2020** | SLIIT Year 1 Semester 2 group project | Archived university work, tidied up in 2026

A console application that takes a customer's details, lets them choose a construction project and design, applies the matching offer rate, and prints the project details with the net amount payable.

Built as a group project for **Object Oriented Concepts (IT1050)**, Year 1 Semester 2 at **SLIIT**, in 2020.

## Features

- Records customer details (name, NIC, mobile number, city, project model and location)
- Four project types: **House**, **Building**, **Apartment** and **Road**
- Fixed price list with a percentage offer for each house, building and apartment design
- Road pricing by type and length in kilometres
- Project summary followed by the invoice amount
- Rejects project and design numbers that are not on the menu

| Project type | Designs | Pricing |
|---|---|---|
| House | 3 | Rs. 10M – 30M, 2–5% offer |
| Building | 3 | Rs. 50M – 70M, 5–8% offer |
| Apartment | 3 | Rs. 80M – 100M, 5–10% offer |
| Road | Highway, Type A, Type B, Type C | Rs. 1M – 10M per km |

## Class structure

![UML class diagram](docs/class-diagram.jpg)

This is the original design diagram, so a few details differ from the code. For example, `InvoiceID` and `DisplayInvoiceDetails()` were never implemented.

| Class | Responsibility |
|---|---|
| `Project` | Base class holding the project name and ID |
| `House`, `Building`, `Apartment` | Price, offer rate and net amount for each design |
| `Road` | Net amount from price per km and length |
| `Form` | Stores and displays the submitted customer details |
| `Invoice` | Prints the net amount payable |
| `ProjectManager` | Holds arrays of projects, invoices and forms |
| `Customer` | Customer details and actions |

## OOP concepts demonstrated

- **Inheritance:** `House`, `Building`, `Apartment` and `Road` derive from `Project`
- **Encapsulation:** data members are `private` or `protected` and used through member functions
- **Abstraction:** each class hides its own price calculation
- **Constructor overloading:** default and parameterised constructors in the project classes
- **Association:** `Project`, `Form` and `Invoice` can each point to a `ProjectManager`, which holds arrays of pointers to them

The project does not use virtual functions, so there is no runtime polymorphism.

## Not implemented

These functions are declared in the design but have empty bodies:

| Class | Functions |
|---|---|
| `Customer` | `Register()`, `CheckProgress()`, `ApplyOffers()`, `AskInvoice()` |
| `ProjectManager` | `GiveType()`, `GiveDesignType()`, `AddNewDesign()`, `UpdateO_Rate()`, `IncreaseO_Rate()` |
| `House` | `ProjectDetails()`, `DisplayProjectDetails()` (these hide the working `Project` versions) |

Other limitations:

- `Customer` and `ProjectManager` compile but are not used by the main program yet
- Nothing is saved; each run handles one project
- Text inputs must be a single word, so use `Two_Storey` rather than `Two Storey`

## Tech stack

C++14 · Visual Studio 2019 (`v142` toolset) · Windows console

## Build and run

**Requirements:** Windows and Visual Studio 2019 or later with the *Desktop development with C++* workload. The project uses the `v142` toolset; newer versions of Visual Studio may offer to retarget it.

```
git clone https://github.com/PulasthiTharaka/Construction_Management_System_Cpp.git
cd Construction_Management_System_Cpp
```

**Visual Studio:** open `construction.sln`, choose `Debug` or `Release`, then press `Ctrl+F5`.

**Command line:** from a *Developer Command Prompt for VS*:

```
msbuild construction.sln /p:Configuration=Release /p:Platform=x64
x64\Release\construction.exe
```

## Sample output

House design 3, using made-up customer details (blank lines removed):

```
Customer Name :Sample
Customer NIC : 000000000V
Mobile Number : 0770000000
City : Colombo
Project Model : TwoStorey
Project Location : Malabe
Project Name : DemoHouse
Project ID : 1001
Project Type : 1
House Type : 3
House Price : Rs 30000000.00
Offer Rate : 5.00%
House Offer : Rs 1500000.00
Net Amount : Rs 28500000.00
```

## Repository layout

```
construction.sln      Visual Studio solution
construction/         C++ source, headers and project file
docs/                 UML class diagram
```

## Credits

Developed by a five-member SLIIT student group, including [Pulasthi](https://github.com/PulasthiTharaka).
