#pragma once

#include <string>
#include <vector>

using namespace std;

struct file {
    string name;
    float size;
};

struct folder {
    string name;
    vector<folder*> subFolder;
    vector<file*> subFile;
        
};





folder* initFolder(string name);
file* initFile(string name, float size);

void addSubFolder(folder* parent, folder* sub);
void addSubFile(folder* parent, file* sub);

float CalSize(folder* f);
float NonRecursionCalSize(folder* f);

