//////////////////////// sum.cpp
#include "sum.h"
#include "dod.h"
#include "var.h"
#include <math.h>


using namespace nsVar;
using namespace nsDod;

void nsSum::sum() {


    n = 0;
    a = 1; 
    s = a; 


    do {
        n++;       
        dod();    
        s += a;    
    } while (fabsl(a) > e); 
}