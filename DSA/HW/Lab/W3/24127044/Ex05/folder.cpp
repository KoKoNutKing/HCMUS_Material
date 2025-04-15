#include "folder.h"
#include "queue.h"
#include <iostream>
#include <string>
using namespace std;

folder* initFolder(string name) {
    folder* f = new folder;
    f->name = name;
    return f;
}

file* initFile(string name, float size) {
    file* f = new file;
    f->name = name;
    f->size = size;
    return f;
}

void addSubFolder(folder* parent, folder* sub) {
    parent->subFolder.push_back(sub);
}

void addSubFile(folder* parent, file* sub) {
    parent->subFile.push_back(sub);
}

float CalSize(folder* f) {
    float size = 0;
    for (int i = 0; i < f->subFile.size(); i++) {
        size += f->subFile[i]->size;
    }

    for (int i = 0; i < f->subFolder.size(); i++) {
        size += CalSize(f->subFolder[i]);
    }

    return size;
}

float NonRecursionCalSize(folder* f) {
    float size = 0;

    for (int i = 0; i < f->subFile.size(); i++) {
        size += f->subFile[i]->size;
    }

    queue* q;

    q = initQueue();
    push(q, f);

    for (; !isEmpty(q);) {
        folder* cur = q->top->f;
        pop(q);

        for (int i = 0; i < cur->subFolder.size(); i++) {
            folder* sub = cur->subFolder[i];

            for (int j = 0; j < sub->subFile.size(); j++) {
                size += sub->subFile[j]->size;
            }
            push(q, sub);
        }
        
    }
    return size;
}