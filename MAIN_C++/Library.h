#pragma once

#include "Book.h"
struct LibNode
{
public:
    Book* book;
    LibNode* Next;
    LibNode* Preview;

};

LibNode* CreateLibrary(Book*);
void Add(LibNode*, Book*);