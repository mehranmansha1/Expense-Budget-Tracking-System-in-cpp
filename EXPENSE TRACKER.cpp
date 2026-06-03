// Expense & Budget Tracking System

#include<iostream>
#include<fstream>
#include<cstdlib>

using namespace std;

// Function Prototypes
void setBudget();
void addIncome();
void addExpense();
void viewExpenses();
void searchExpense();
void updateExpense();
void deleteExpense();
void budgetReport();

int main()
{
    int choice;

    while(true)
    {
    	// Main Menu
    	
        cout<<"\n========== EXPENSE TRACKER ==========\n";
        cout<<"\n\t1. Set Budget\n";
		cout<<"\t2. Add Income\n";
		cout<<"\t3. Add Expense\n";
		cout<<"\t4. View Expenses\n";
		cout<<"\t5. Search Expense\n";
		cout<<"\t6. Update Expense\n";
		cout<<"\t7. Delete Expense\n";
		cout<<"\t8. Budget Report\n";
		cout<<"\t9. Exit\n";
		
        cout<<"\nEnter Choice: ";
        cin>>choice;

        if(choice == 1)
        {
            setBudget();
        }

        else if(choice == 2)
        {
            addIncome();
        }

        else if(choice == 3)
        {
            addExpense();
        }

        else if(choice == 4)
        {
            viewExpenses();
        }

        else if(choice == 5)
		{
		    searchExpense();
		}

		else if(choice == 6)
		{
		    updateExpense();
		}

		else if(choice == 7)
		{
 		   deleteExpense();
		}

		else if(choice == 8)
		{
 		   budgetReport();
		}

		else if(choice == 9)
		{
 		   break;
		}
    }

    return 0;
}


// ================= SET BUDGET =================

void setBudget()
{
    double budget;

    cout<<"\nEnter Monthly Budget: ";
    cin>>budget;

    ofstream file("budget.txt");

    file<<budget;

    file.close();

    cout<<"\nBudget Saved Successfully.\n";
}


// ================= ADD INCOME =================

void addIncome()
{
    double income;

    cout<<"\nEnter Income Amount: ";
    cin>>income;

    ofstream file("income.txt", ios::app);

    file<<income<<endl;

    file.close();

    cout<<"\nIncome Added Successfully.\n";
}


// ================= ADD EXPENSE =================

void addExpense()
{
    int id;
    string category;
    double amount;

    cout<<"\nEnter Expense ID: ";
    cin>>id;

    cin.ignore();

    cout<<"Enter Category: ";
    getline(cin, category);

    cout<<"Enter Amount: ";
    cin>>amount;

    ofstream file("expenses.txt", ios::app);

    file<<id<<"|"
        <<category<<"|"
        <<amount
        <<endl;

    file.close();

    cout<<"\nExpense Added Successfully.\n";
}


// ================= VIEW EXPENSES =================

void viewExpenses()
{
    ifstream file("expenses.txt");

    string id;
    string category;
    string amount;

    cout<<"\n========== EXPENSE LIST ==========\n";

    bool found = false;

    while(getline(file, id, '|'))
    {
        getline(file, category, '|');
        getline(file, amount);

        found = true;

        cout<<"\nExpense ID : "<<id;
        cout<<"\nCategory   : "<<category;
        cout<<"\nAmount     : "<<amount;
        cout<<"\n--------------------------";
    }

    if(!found)
    {
        cout<<"\nNo Expenses Found.\n";
    }

    file.close();
}

// ================= SEARCH EXPENSES =================

void searchExpense()
{
    int searchID;

    cout<<"\nEnter Expense ID: ";
    cin>>searchID;

    ifstream file("expenses.txt");

    string id, category, amount;
    bool found = false;

    while(getline(file,id,'|'))
    {
        getline(file,category,'|');
        getline(file,amount);

        if(atoi(id.c_str()) == searchID)
        {
            found = true;

            cout<<"\nExpense Found";
            cout<<"\nID: "<<id;
            cout<<"\nCategory: "<<category;
            cout<<"\nAmount: "<<amount<<endl;

            break;
        }
    }

    file.close();

    if(!found)
    {
        cout<<"\nExpense Not Found.\n";
    }
}

// ================= UPDATE EXPENSES =================

void updateExpense()
{
    int updateID;

    cout<<"\nEnter Expense ID To Update: ";
    cin>>updateID;

    ifstream file("expenses.txt");
    ofstream temp("temp.txt");

    string id, category, amount;
    bool found = false;

    while(getline(file,id,'|'))
    {
        getline(file,category,'|');
        getline(file,amount);

        if(atoi(id.c_str()) == updateID)
        {
            found = true;

            cin.ignore();

            cout<<"New Category: ";
            getline(cin,category);

            cout<<"New Amount: ";
            getline(cin,amount);
        }

        temp<<id<<"|"
            <<category<<"|"
            <<amount
            <<endl;
    }

    file.close();
    temp.close();

    remove("expenses.txt");
    rename("temp.txt","expenses.txt");

    if(found)
        cout<<"\nExpense Updated Successfully.\n";
    else
        cout<<"\nExpense Not Found.\n";
}

// ================= DELETE EXPENSES =================

void deleteExpense()
{
    int deleteID;

    cout<<"\nEnter Expense ID To Delete: ";
    cin>>deleteID;

    ifstream file("expenses.txt");
    ofstream temp("temp.txt");

    string id, category, amount;
    bool found = false;

    while(getline(file,id,'|'))
    {
        getline(file,category,'|');
        getline(file,amount);

        if(atoi(id.c_str()) == deleteID)
        {
            found = true;
        }

        else
        {
            temp<<id<<"|"
                <<category<<"|"
                <<amount
                <<endl;
        }
    }

    file.close();
    temp.close();

    remove("expenses.txt");
    rename("temp.txt","expenses.txt");

    if(found)
        cout<<"\nExpense Deleted Successfully.\n";
    else
        cout<<"\nExpense Not Found.\n";
}

// ================= BUDGET REPORT =================

void budgetReport()
{
    double budget = 0;
    double totalIncome = 0;
    double totalExpense = 0;

    ifstream budgetFile("budget.txt");

    if(budgetFile)
    {
        budgetFile>>budget;
    }

    budgetFile.close();

    ifstream incomeFile("income.txt");

    double income;

    while(incomeFile>>income)
    {
        totalIncome += income;
    }

    incomeFile.close();

    ifstream expenseFile("expenses.txt");

    string id, category, amount;

    while(getline(expenseFile,id,'|'))
    {
        getline(expenseFile,category,'|');
        getline(expenseFile,amount);

        totalExpense += atof(amount.c_str());
    }

    expenseFile.close();

    double balance = totalIncome - totalExpense;
    double budgetRemaining = budget - totalExpense;

    cout<<"\n========== BUDGET REPORT ==========\n";

    cout<<"\n\tBudget: "<<budget<<endl;
    cout<<"\tTotal Income: "<<totalIncome<<endl;
    cout<<"\tTotal Expense: "<<totalExpense<<endl;
    cout<<"\tBalance: "<<balance<<endl;
    cout<<"\tBudget Remaining: "<<budgetRemaining<<endl;

    if(totalExpense > budget)
    {
        cout<<"\nWARNING: Budget Exceeded!\n";
    }

    else if(totalExpense >= budget * 0.8)
    {
        cout<<"\nWARNING: Budget Almost Reached!\n";
    }

    else
    {
        cout<<"\nBudget Status: Good\n";
    }
}
