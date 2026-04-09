#ifndef LOGIC_H
#define LOGIC_H
#include "appContext.h"
string getSymbol(Context* context);
int getPriority(char sym);
float operation(float a, float b, char op);
int symCheck(char sym);
#endif // LOGIC_H
