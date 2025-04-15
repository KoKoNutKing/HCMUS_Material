#include "folder.h"
#include "queue.h"
#include <iostream>

using namespace std;

int main() {
    // Initialize root folder
    folder* f1 = initFolder("Folder1");
    folder* f2 = initFolder("Folder2");
    folder* f3 = initFolder("Folder3");
    folder* f4 = initFolder("Folder4");

    // Create files
    file* file1a = initFile("File1.txt", 10);
    file* file1b = initFile("File1.txt", 15.5);
    file* file2 = initFile("File2.txt", 20.0);
    file* file3 = initFile("File3.txt", 15.2);
    file* file4 = initFile("File4.txt", 2);

    // Add files to root folder
    addSubFile(f1, file1a);
    addSubFile(f1, file1b);
    addSubFile(f2, file2);
    addSubFile(f3, file3);
    addSubFile(f4, file4);

    // Create subfolder
    addSubFolder(f1, f2);
    addSubFolder(f1, f3);
    addSubFolder(f2, f4);

    // Print size using recursion
    cout << "Total size (recursion): " << CalSize(f1) << " MB" << endl;

    // Print size using non-recursive method
    cout << "Total size (non-recursion): " << NonRecursionCalSize(f1) << " MB" << endl;

    return 0;
}
