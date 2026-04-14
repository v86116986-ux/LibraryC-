#include "Library.h"

LibNode* CreateLibrary(Book* book)
{
	LibNode* ln = new LibNode;
	ln->book = book;
	ln->Next = nullptr;
	ln->Preview = nullptr;

	return ln;
}

void Add(LibNode* lib, Book* book)
{
	LibNode* newBook = new LibNode;
	newBook->book = book;
	newBook->Next = nullptr;

	LibNode* end = lib;
	while (end->Next != nullptr)
	{
		end = end->Next;
	}
	end->Next = newBook;
	newBook->Preview = end;
}