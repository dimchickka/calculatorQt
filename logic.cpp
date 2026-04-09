#include "logic.h"
#include <cstring>
string getSymbol(Context* context){
    bool key = false;
    if(context->variable.size() == 0){return "";}
    if(context->variable[0] == '(') {context->variable = &(context->variable[1]); return "(";}
    if(context->variable[0] == ')') {context->variable = &(context->variable[1]); return ")";}
    if(context->variable[0] == '+') {context->variable = &(context->variable[1]); return "+";}
    if(context->variable[0] == '-') {context->variable = &(context->variable[1]); return "-";}
    if(context->variable[0] == '*') {context->variable = &(context->variable[1]); return "*";}
    if(context->variable[0] == '/') {context->variable = &(context->variable[1]); return "/";}
    int len = context->variable.size();
    string returnStr;
    int i = 0;
    int num = 0;
    returnStr = returnStr + context->variable[0];
    context->variable = &(context->variable[1]);

    while(symCheck(context->variable[0]) && context->variable.size()){
        returnStr = returnStr + context->variable[0];
        context->variable = &(context->variable[1]);
    }
    return returnStr;
}

int getPriority(char sym){
    if(sym == '+'){return 1;}
    if(sym == '-'){return 1;}
    if(sym == '*'){return 2;}
    if(sym == '/'){return 2;}
    return 0;
}

float operation(float a, float b, char op){
    if(op == '+'){return (float)a+b;}
    if(op == '-'){return (float)a-b;}
    if(op == '*'){return (float)a*b;}
    if(op == '/'){return (float)a/b;}
}

int symCheck(char sym){
    switch(sym){
    case '(': return 0; break;
    case ')': return 0; break;
    case '+': return 0; break;
    case '-': return 0; break;
    case '*': return 0; break;
    case '/': return 0; break;
    }
return 1;
}
