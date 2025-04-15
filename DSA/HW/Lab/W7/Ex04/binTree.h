#pragma once

#include <string>
using namespace std;

struct node {
    int id;
    int level;
    string name;
    node* left, *right;
};

void BFS(node* root);