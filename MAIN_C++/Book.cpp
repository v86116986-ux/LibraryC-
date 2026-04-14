#include "Library.h"
#include <iostream>

void SetBookFromConsole(Book* book)
{
	std::cout << "Adding a book...\nAdd the author's name: ";
	std::cin >> book->Author;
	std::cout << "Enter the book's name: ";
	std::cin >> book->Title;
	std::cout << "Enter the publishing year: ";
	std::cin >> book->PublishedYear;
}

void PrintBook(Book* book)
{
	std::cout << book->Author << "\t" << book->Title <<  "\t" << book->PublishedYear << std::endl;
}