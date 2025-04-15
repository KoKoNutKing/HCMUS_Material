#include "plant.h"

#include <iostream>
#include <cmath>

#define COFFEE 0
#define TEA 1

// b
int countTrees(Plantation p, int type) {
    int cnt = 0;
    for (int i = 0; i < p.num; ++i) {
        if (p.trees[i].type == type) {
            ++cnt;
        }
    }
    return cnt;
}

int countCoffeeTrees(Plantation p) {
    return countTrees(p, 0);
} 

int  countTeaTrees(Plantation p) {
    return countTrees(p, 1);
} 

// c
Point findUpperLeft(Plantation p) {
    Point upperLeft = p.trees[0].pos;
    for (int i = 1; i < p.num; ++i) {
        if (upperLeft.y < p.trees[i].pos.y) {
            upperLeft.y = p.trees[i].pos.y;
        }
        if (upperLeft.x > p.trees[i].pos.x) {
            upperLeft.x = p.trees[i].pos.x;
        }
    }
    return upperLeft;
}
Point findLowerRight(Plantation p) {
    Point lowerRight = p.trees[0].pos;
    for (int i = 1; i < p.num; ++i) {
        if (lowerRight.y > p.trees[i].pos.y) {
            lowerRight.y = p.trees[i].pos.y;
        }
        if (lowerRight.x < p.trees[i].pos.x) {
            lowerRight.x = p.trees[i].pos.x;
        }
    }
    return lowerRight;
}

float calcFenceLength(Plantation p) {
    Point upperLeft = findUpperLeft(p);
    Point lowerRight = findLowerRight(p);
    return (lowerRight.x - upperLeft.x) * 2 + (upperLeft.y - lowerRight.y) * 2;
} 

// d
float distance(Point p, Point q) {
    return sqrt((p.x - q.x) * (p.x - q.x) + (p.y - q.y) * (p.y - q.y));
}
Point findPump(Plantation p) {
    //Weiszfeld
    Point pump;
    float avgX = 0, avgY = 0;
    for (int i = 0; i < p.num; ++i) {
        avgX += p.trees[i].pos.x;
        avgY += p.trees[i].pos.y;
    }

    pump.x = avgX / p.num;
    pump.y = avgY / p.num;

    float max_change = 1e-3;
    for (int iter = 0; iter < 100; ++iter) {
        float newX = 0, newY = 0;
        float numX = 0, numY = 0, deno = 0;
        for (int i = 0; i < p.num; ++i) {
            float dis = distance(p.trees[i].pos, pump);
            dis = (dis < 1e-6) ? 1e-6 : dis;
            numX += p.trees[i].pos.x / dis;
            numY += p.trees[i].pos.y / dis;
            deno += 1 / dis;
        }
        newX = numX / deno;
        newY = numY / deno;
        Point newQ {newX, newY};
        if (distance(newQ, pump) < max_change) {
            return newQ;
        }
        pump = newQ;
    }
    return pump;
}

float calculateTotalLength(Plantation p) {
    float sum = 0;
    Point pump = findPump(p);
    for (int i = 0; i < p.num; ++i) {
        sum += distance(p.trees[i].pos, pump);
    }
    return sum;
}