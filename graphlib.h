#ifndef GRAPHLIB_H
#define GRAPHLIB_H

#include <stdlib.h>
#include <stdbool.h>

///////////////////////////////
////////*===MACROS===*/////////
///////////////////////////////
#define ARR_LEN(array) (sizeof(array) / sizeof((array)[0])) // return size of an array

///////////////////////////////
///////*===VARIABLES===*///////
///////////////////////////////
typedef enum COLOR {
    RED,    BLUE,   YELLOW,
    GREEN,  PURPLE, PINK
}COLOR;

///////////////////////////////
////////*===STRUCTS===*////////
///////////////////////////////
typedef struct Vertex   Vertex;
typedef struct Edge     Edge;
typedef struct Graph    Graph;

struct Vertex {
    int id;

    Edge** incident_edge;    // incident_edge edges to THIS Vertex
    size_t degree;

    enum COLOR color;
};

struct Edge {
    Vertex* from;
    Vertex* to;

    COLOR color;
};

struct Graph {
    // Verticies
    Vertex** vertices;   // array
    size_t vertexCount;

    // Edges
    Edge* edges;      // array
    size_t edgeCount;

    // Direction    // not working with directed graphs right now
    // bool isDirected;

    // if graph is k-regular, what degree of k is it regular
    int regular;
};

///////////////////////////////
///////*===FUNCTIONS===*///////
///////////////////////////////
static inline bool graph_edges_share_endpoints(const Edge* a, const Edge* b) {
    return a->from == b->from || a->from == b->to || a->to == b->from || a->to == b->to;
}

#endif
