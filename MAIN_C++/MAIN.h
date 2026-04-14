#pragma once

#include "Library.h"
#include <fstream>

LibNode* InitLibrary();
void PrintBookList(LibNode*);
void AddBook(LibNode*);

void DeleteBook(LibNode*);
void SaveToFile(LibNode*);
LibNode* ReadFromFile();
