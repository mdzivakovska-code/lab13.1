#include "dod.h" 
#include "var.h"                   

using namespace nsVar;

void nsDod::dod() {
    double R = (x - 1) / (x + 1);
    a *= (R * R * (2 * n - 1)) / (2 * n + 1);
}