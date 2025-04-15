#include <iostream>

#include "graph.h"
#include "fileReader.h"

int main() {
    Graph *g = txtToGraph("data_graph.txt");
    g->conParts();
    //g->addConnect();
    //g->conParts();
    g->findCycles();
    g->removeCycles();
    std::cout << "yo: ";
    g->findCycles();


    std::cout << "end";
    return 0;
}