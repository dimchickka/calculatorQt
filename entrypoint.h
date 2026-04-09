#ifndef ENTRYPOINT_H
#define ENTRYPOINT_H
#include "logic.h"
#include "vector"


class entrypoint
{
public:
    entrypoint();
};


class AddNumber{
public:

    void add(Context* context, string whatAdd){
        context->current = context->current + whatAdd;
    }

    void allClean(Context* context){
        context->current = "";
        context->isMistake = false;
    }
    void lastDelete(Context* context){
        if(context->current == ""){return ;}
        context->current = context->current.substr(0, context->current.length() - 1);
    }
    void addSymbol(Context* context, string whatAdd){
        int len = context->current.length();
        string str = context->current;
        int p = 98;
        if(context->current == ""){
            context->current = "0" + whatAdd;
        }
        else if(str[len-1] == '+' || str[len-1] == '-'|| str[len-1] == '*'|| str[len-1] == '/'){
            context->current = context->current.substr(0, len - 1) + whatAdd;
        }
        else if(str[len-1] == '('){
            if(whatAdd[0] == '-'){
                context->current = context->current + "0-";
            }
            else{
                context->current = context->current + whatAdd;
            }
        }
        else{
            context->current = context->current + whatAdd;
        }
    }
    void calculate(Context* context){
        bool key = true;
        bool scob = false;
        int m = 0;
        for(int i =0; i < context->current.size(); i++){
            if(context->current[i] == '('){
                scob = true;
                for(int j = i + 1; j < context->current.size(); j++){
                    if(context->current[j] == '(' || context->current[j] == ')'){
                        m++;
                    }
                }
            }
        }
        if(m%2==0 && scob){
            context->current = "ERROR";
            context->isMistake = true;
            key = false;
        }
        context->variable = context->current;
        vector<float> numberStek;
        vector<char> symStec;
        string sym = getSymbol(context);
        if(sym == "-" && key){
            sym = "-" + getSymbol(context);
            numberStek.push_back(stof(sym));
            sym = getSymbol(context);
        }
        while(sym.size() && key){
            const char* currentSym = sym.c_str();
            if(sym == "+" || sym == "-" || sym == "*" || sym == "/"){
                if(symStec.size()){
                    if(getPriority(symStec.back()) < getPriority(currentSym[0])){
                        symStec.push_back(currentSym[0]);
                    }
                    else{
                        while (getPriority(symStec.back()) >= getPriority(currentSym[0])){
                            float rez = operation(numberStek[numberStek.size() - 2], numberStek[numberStek.size() - 1], symStec.back());
                            numberStek.erase(numberStek.begin() + numberStek.size() - 2);
                            numberStek.erase(numberStek.begin() + numberStek.size() - 1);
                            numberStek.push_back(rez);
                            symStec.erase(symStec.begin() + symStec.size() - 1);
                        }
                        symStec.push_back(currentSym[0]);
                    }
                }
                else{
                    symStec.push_back(currentSym[0]);
                }
            }
            else if(sym == "("){
                symStec.push_back(currentSym[0]);
            }
            else if(sym == ")"){
                while (symStec[symStec.size()-1] != '('){
                    float rez = operation(numberStek[numberStek.size() - 2], numberStek[numberStek.size() - 1], symStec.back());
                    numberStek.erase(numberStek.begin() + numberStek.size() - 2);
                    numberStek.erase(numberStek.begin() + numberStek.size() - 1);
                    numberStek.push_back(rez);
                    symStec.erase(symStec.begin() + symStec.size() - 1);
                }
                symStec.erase(symStec.begin() + symStec.size() - 1);
            }
            else{
                numberStek.push_back(stof(sym));
            }
            sym = getSymbol(context);
        }

        while(symStec.size() && (numberStek.size() != 1) && key){
            if(numberStek[numberStek.size() - 1] == 0 && symStec[symStec.size() - 1] == '/'){context->current = "ERROR"; key = false; break;}
            float rez = operation(numberStek[numberStek.size() - 2], numberStek[numberStek.size() - 1], symStec[symStec.size() - 1]);
            numberStek.erase(numberStek.begin() + numberStek.size() - 2);
            numberStek.erase(numberStek.begin() + numberStek.size() - 1);
            numberStek.push_back(rez);
            symStec.erase(symStec.begin() + symStec.size() - 1);
        }
        if(key && numberStek.size() == 1 && (!symStec.size())){
            context->current = to_string(numberStek[0]);
        }
        else if(key){
            context->current = "ERROR";
            context->isMistake = true;
        }
    }

};

class Memory{
    public:
    void clean(Context* context){
        context->memory = 0;
    }
    void add(Context* context){
        context->variable = context->current;
        string sym = getSymbol(context);
        if(sym == "-"){
            string symTry = getSymbol(context);
            string resultSym = "-" + symTry;
            context->memory = context->memory +  atof(resultSym.c_str());
        }
        else{
            string symTry = getSymbol(context);
            if(symTry != ""){
                context->current = "ERROR";
                context->isMistake = true;
            }
            else{
                context->memory = context->memory +  atof(sym.c_str());
            }
        }
    }
    void subtract(Context* context){
        context->variable = context->current;
        string sym = getSymbol(context);
        if(sym == "-"){
            string symTry = getSymbol(context);
            string resultSym = "-" + symTry;
            context->memory = context->memory -  atof(resultSym.c_str());
        }
        else{
            if(getSymbol(context) != ""){
                context->current = "ERROR";
                context->isMistake = true;
            }
            else{
                context->memory = context->memory - atof(sym.c_str());
            }
        }
    }
    void show(Context* context){
        context->current = to_string(context->memory);
    }
};

#endif // ENTRYPOINT_H
