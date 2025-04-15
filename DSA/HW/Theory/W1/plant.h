#pragma once

struct Point {
    float x, y;
};

struct Tree {
    Point pos;
    int type;
};

struct Plantation {
    int num;
    Tree *trees;
};
// b
int countTrees(Plantation p, int type);
int countCoffeeTrees(Plantation p);
int  countTeaTrees(Plantation p);

// c
Point findUpperLeft(Plantation p);
Point findLowerRight(Plantation p);
float calcFenceLength(Plantation p);

// d
float distance(Point p, Point q);
Point findPump(Plantation p);
float calculateTotalLength(Plantation p);