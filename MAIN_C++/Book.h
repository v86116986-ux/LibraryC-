#pragma once

struct Book
{
	char Title[255];
	char Author[255];
	int PublishedYear;
};
void SetBookFromConsole(Book*);
void PrintBook(Book*);