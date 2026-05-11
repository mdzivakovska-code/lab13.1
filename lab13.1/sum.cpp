#include <cmath> 
#include "dod.h" 
#include "sum.h" 
#include "var.h"                   

using namespace nsDod;
using namespace nsVar;

void nsSum::sum() {
    n = 0;
    double R = (x - 1) / (x + 1);
    a = 2 * R;
    s = a;

    do {
        n++;
        dod();
        s += a;
    } while (fabs(a) > e);
}