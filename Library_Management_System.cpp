// Library_Management_System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<vector>
#include<string>
using namespace std;
class Library_Management_System
{
public:
    int BookID_To_Borrow;
    int BookID_To_Return;
    int nextID = 4;
    bool isValid;
    bool isValid2;
    string Add_Book;
    vector<string>Available_Books = { "1984", "The Alchemist", "The Midnight Library" };
    vector<int>Available_books_IDs = { 1,2,3 };
    vector<int>Borrowed_Books_IDs = {};
    vector<string>Borrowed_Books = {};
    void View_Available_Books()
    {
        if (Available_Books.empty())
        {
            cout << "No Current available books" << endl;
        }
        else
        {

            cout << "Available Books: " << endl;
            for (int i = 0; i < Available_Books.size();i++)
            {
                cout << Available_Books[i] << " ID: " << Available_books_IDs[i] << endl;

            }
            cout << "-------------------------------------------------------" << endl;
        }
    }
    void Borrowing_Book()
    {
        cout << "Plz Enter The Id Of The Book You Want To Borrow: " << endl;
        cin >> BookID_To_Borrow;
        isValid = true;
        for (int i = 0; i < Available_books_IDs.size(); i++)
        {
            
            if (BookID_To_Borrow == Available_books_IDs[i])
            {
                isValid = false;
                string book = Available_Books[i];

                Borrowed_Books.push_back(book);
                Borrowed_Books_IDs.push_back(Available_books_IDs[i]);

                Available_Books.erase(Available_Books.begin() + i);
                Available_books_IDs.erase(Available_books_IDs.begin() + i);

                cout << "You have borrowed: " << book << endl;
                break;
            }
            
        }
        if (isValid)
        {
            cout << "Sorry, this is inavlid id"<<endl;
        }
        
    }
    void View_Borrowed_Books()
    {
        if (Borrowed_Books.empty())
        {
            cout << "No Borrowed Books" << endl;
        }
        else
        {


            for (int i = 0; i < Borrowed_Books.size(); i++)
            {
                cout << Borrowed_Books[i] << " ID: " << Borrowed_Books_IDs[i] <<endl;
            }
            cout << "-------------------------------------------------------" << endl;
        }
    }
    void Return_Books()
    {
        cout << "Enter The ID Of The Book You Want To Return: " <<endl;
        cin >> BookID_To_Return;
        isValid2 = true;
        for (int i = 0; i < Borrowed_Books.size(); i++)
        {
            
            if (BookID_To_Return == Borrowed_Books_IDs[i])
            {
                isValid2 = false;
                string book = Borrowed_Books[i];

                Available_Books.push_back(book);
                Available_books_IDs.push_back(Borrowed_Books_IDs[i]);

                Borrowed_Books.erase(Borrowed_Books.begin() + i);
                Borrowed_Books_IDs.erase(Borrowed_Books_IDs.begin() + i);

                cout << "You have returned: " << book << endl;
                break;

            }
        }
        if (isValid2)
        {
            cout << "Sorry,This is invalid id"<<endl;
        }
        
    }
    void Add_Books()
    {
        cout << "Enter The name Of The Book You Want To Add: " << endl;
        cin.ignore();
        getline(cin, Add_Book);
     
        
        Available_Books.push_back(Add_Book);
        Available_books_IDs.push_back(nextID++);

    }
    
};

int main()
{
    cout << "1- To view current available books" << endl <<"2- To Borrow a book"<<endl<<"3- To view your borrowed books" <<endl<<"4- To Return a book" <<endl<< "5- To add a new book" << endl<<"6-To exit"<<endl;
    cout << "-------------------------------------------------------" << endl;
    int menu;
    
    Library_Management_System L1;
    while (true)
    {
        cin >> menu;
        if (menu == 1)
        {
            L1.View_Available_Books();

        }
        else if (menu == 2)
        {
            L1.Borrowing_Book();

        }
        else if (menu == 3)
        {
            L1.View_Borrowed_Books();
        }
        else if (menu == 4)
        {
            L1.Return_Books();
        }
        else if (menu == 5)
        {
            L1.Add_Books();

        }
        else if (menu == 6)
        {
            cout << "Exited";
            break;
        }
        else
        {
            cout << "Sorry, invalid input" << endl;
        }


        
    }
}
