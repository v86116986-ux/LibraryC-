#include <iostream>
#include "MAIN.h"
using namespace std;

int main()
{
    setlocale(LC_ALL, "");
    LibNode* library = nullptr;
    int choice = 0;
    do {
        cout <<  "\n\n" << "1. Create library.\n";
        cout << "2. Add a book.\n";
        cout << "3. Delete a book.\n";
        cout << "4. Show the book list.\n";
        cout << "5. Load in file.\n";
        cout << "6. Load from file.\n";
        cout << "0. Exit.\n\n";
        cout << ">> Make your choice: ";
        cin >> choice;
        cout << "\n";

        switch (choice)
        {
        case 1:
            library = InitLibrary();
            break;
        case 2:
            AddBook(library);
            break;
        case 3:
            DeleteBook(library);
            break;
        case 4:
            PrintBookList(library);
             break;
        case 5:
            SaveToFile(library);
             break;
        case 6:
            library = ReadFromFile();
            break;
        default:
            cout << "ERROR! Wrong type-in, error to read, try again.\n";
            break;
        }


    } while (choice != 0);
    cout << "Operation is done...";
}

LibNode* InitLibrary()
{
    cout << "To create a library make a book first!\n";
    cout << "*********************************************\n";
    Book* book = new Book;
    SetBookFromConsole(book);
    cout << "\nLibrary created.\n";
    return CreateLibrary(book);

}

void PrintBookList(LibNode* lib)
{
    cout << "Book list: \n";
    cout << "*********************************************\n";
    cout << "#\tAuthor\tName\tYear of publishing\n";
    LibNode* current = lib;
    int index = 1;
    while (current!=nullptr)
    {
        cout << index++ << "\t";
        PrintBook(current->book);
        current = current->Next;
    }
    cout << "*********************************************\n";
}

void AddBook(LibNode* lib)
{
    cout << "Add a book.\n";
    cout << "*********************************************\n";
    Book* book = new Book;
    SetBookFromConsole(book);
    Add(lib, book);
    cout << "Book added!\n";
}

void DeleteBook(LibNode* lib)
{
    int delIndex = -1;
    cout << "Enter a number of a book you wish to delte: ";
    cin >> delIndex;

    if (delIndex < 2)
    {
        cout << "ERROR, its impossible to delete this file!";
        return;
    }

    int index = 1;
    LibNode* current = lib;
    while (!(current == nullptr || index == delIndex))
    {
        current = current->Next;
        index++;
    }

    if (current != nullptr)
    {
        LibNode* Prev = current->Preview;
        LibNode* Next = current->Next;

        Prev->Next = Next;
        if(Next!=nullptr)
            Next->Preview = Prev;
        delete current;
    }
}

void SaveToFile(LibNode* lib)
{
    ofstream fout;
    fout.open("Library.txt");
    LibNode* current = lib;
    while (current != nullptr)
    {
        if (current->book != nullptr)
        {
            fout << current->book->Title << " " << 
                current->book->Author << " " <<
                current->book->PublishedYear << " " << endl;
        }
        current = current->Next;
    }   
    cout << "File saved!";
    fout.close();
}

LibNode* ReadFromFile()
{
    ifstream fin;
    fin.open("Library.txt");
    LibNode* lib = nullptr;
    Book temp;
    Book* StartBook = new Book;
    fin >> StartBook->Title >> StartBook->Author >> StartBook->PublishedYear;
    lib = CreateLibrary(StartBook);
    while (fin >> temp.Title >> temp.Author >> temp.PublishedYear) {
        Book* book = new Book;
        fin >> book->Title >> book->Author >> book->PublishedYear;
        Add(lib, book);
    }
    cout << "File loaded!";
    fin.close();
    return lib;
}