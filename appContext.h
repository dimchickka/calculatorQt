#ifndef APPCONTEXT_H
#define APPCONTEXT_H
#include <string>
#endif // APPCONTEXT_H
#include <iostream>
using namespace std;

struct Context{
    string current;
    float memory = 0;
    string variable;
    bool isMistake = false;
    bool haveMemory = false;
    bool isDoubleClick = false;
};
