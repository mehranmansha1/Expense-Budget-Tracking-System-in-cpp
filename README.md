# 💸 Expense & Budget Tracking System in Cpp

A fully functional **console-based Personal Expense & Budget Tracking System** built in C++ that helps you track every rupee. Set your monthly budget, log income and expenses by category, and get smart warnings before you overspend — all without a database.

---

## 📋 Table of Contents

- [Features](#-features)
- [Demo](#-demo)
- [Project Structure](#-project-structure)
- [Concepts Used](#-concepts-used)
- [How to Run](#-how-to-run)
- [File Storage Structure](#-file-storage-structure)
- [Functions Overview](#-functions-overview)
- [What I Learned](#-what-i-learned)
- [Future Improvements](#-future-improvements)
- [Author](#-author)

---

## ✅ Features

### 💰 Budget & Income
- 📌 **Set Monthly Budget** — saved persistently to `budget.txt`
- 💵 **Add Income** — multiple income entries tracked in `income.txt`

### 📝 Expense Management (Full CRUD)
- ➕ **Add Expense** — ID, category & amount
- 👁️ **View All Expenses** — formatted list of every entry
- 🔍 **Search Expense** — find by expense ID
- ✏️ **Update Expense** — edit category or amount
- 🗑️ **Delete Expense** — remove with temp file swap

### 📊 Smart Budget Report
- Total income vs total expenses
- Remaining balance
- Budget remaining
- ⚠️ **Warning at 80%** — "Budget Almost Reached!"
- 🚨 **Alert on exceed** — "WARNING: Budget Exceeded!"
- ✅ **Green status** when spending is healthy

---

## 🎬 Demo

```
========== EXPENSE TRACKER ==========

        1. Set Budget
        2. Add Income
        3. Add Expense
        4. View Expenses
        5. Search Expense
        6. Update Expense
        7. Delete Expense
        8. Budget Report
        9. Exit

Enter Choice: 1

Enter Monthly Budget: 30000
Budget Saved Successfully.

Enter Choice: 2
Enter Income Amount: 25000
Income Added Successfully.

Enter Choice: 3
Enter Expense ID: 1
Enter Category: Electricity Bill
Enter Amount: 8500
Expense Added Successfully.

Enter Choice: 8

========== BUDGET REPORT ==========

        Budget          : 30000
        Total Income    : 25000
        Total Expense   : 24500
        Balance         : 500
        Budget Remaining: 5500

WARNING: Budget Almost Reached!
```

---

## 📁 Project Structure

```
Expense-Budget-Tracker/
│
├── EXPENSE TRACKER.cpp            # Main source code
├── budget.txt          # Stores monthly budget
├── income.txt          # Stores all income entries
├── expenses.txt        # Stores all expense records
└── README.md           # Project documentation
```

---

## 🛠️ Concepts Used

| Concept | Usage in Project |
|---|---|
| File Handling (`fstream`) | Read/write budget, income & expenses |
| 3-file architecture | Separate files for budget, income, expenses |
| `atof()` | String to double for expense amount parsing |
| `ios::app` | Append mode for accumulative income tracking |
| Temp file swap | Safe update & delete without data loss |
| Threshold logic | `totalExpense >= budget * 0.8` → warning |
| `getline()` with `\|` | Pipe-delimited expense record parsing |
| 8 modular functions | Clean separation of every feature |

---

## ▶️ How to Run

### Requirements
- Any C++ compiler (GCC, MinGW, MSVC)
- IDE: Dev C++, VS Code, Code::Blocks, or terminal

### Steps

**Option 1 — Dev C++ / Code::Blocks:**
1. Open `EXPENSE TRACKER.cpp`
2. Click **Compile & Run**

**Option 2 — Terminal (GCC):**
```bash
# Compile
g++ EXPENSE TRACKER.cpp -o expense

# Run
./expense        # Linux/Mac
expense.exe      # Windows
```

> ⚠️ `budget.txt`, `income.txt`, and `expenses.txt` are created automatically on first run.

---

## 🗂️ File Storage Structure

### `budget.txt`
```
30000
```

### `income.txt`
```
25000
5000
```

### `expenses.txt`
```
id|category|amount
1|Electricity Bill|8500
2|Rent|12000
3|Food|3500
4|Transport|1200
```

---

## 🔧 Functions Overview

| Function | Description |
|---|---|
| `main()` | Entry point — main menu loop |
| `setBudget()` | Saves monthly budget to budget.txt |
| `addIncome()` | Appends income entry to income.txt |
| `addExpense()` | Adds new expense with ID, category, amount |
| `viewExpenses()` | Displays all expenses from file |
| `searchExpense()` | Finds expense by ID |
| `updateExpense()` | Updates category/amount using temp file |
| `deleteExpense()` | Deletes expense using temp file swap |
| `budgetReport()` | Calculates totals, balance & budget warnings |

---

## 📚 What I Learned

- How to manage **multiple flat files** for different data types in one system
- How to implement **financial threshold logic** (80% warning + exceeded alert)
- How to use `atof()` for **precise double parsing** from file strings
- How to build an **accumulative income tracker** using `ios::app`
- How real **personal finance apps** like MoneyManager work at their core
- Importance of **data separation** — budget, income and expenses in different files

---

## 🚀 Future Improvements

- [ ] Add **date tracking** for every expense entry
- [ ] Add **monthly category-wise breakdown** (how much on food vs rent)
- [ ] Add **graphical bar chart** output in console using ASCII
- [ ] Set **per-category budget limits** (e.g. max Rs.5000 on food)
- [ ] Add **recurring expense** support (rent, electricity auto-added monthly)
- [ ] Migrate to **OOP with classes** (Budget, Income, Expense)
- [ ] Integrate **SQLite** for scalable storage
- [ ] Build a **web or mobile frontend**

---

## 👨‍💻 Author

**Mehran Mansha**
- 🎓 BS Computer Science — University of Central Punjab (UCP), Lahore
- 💼 [LinkedIn](https://www.linkedin.com/in/mehranmansha1)
- 🐙 [GitHub](https://github.com/mehranmansha1)
- 📍 Gujranwala, Pakistan

---

## ⭐ Support

If this project helped you or you found it useful, please give it a **star ⭐** — it means a lot and motivates me to keep building!

---
