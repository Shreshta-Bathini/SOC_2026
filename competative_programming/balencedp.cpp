#include <iostream>
int main(){
int delta=0; //Δ=#(-#)seensofar
bool valid = true; // In a left-right scan, imbalance already
 int n; std::cin >> n; // number of symbols to read
for (int i=0; i < n; i++){
        char ch; std::cin >> ch;
        ch == '(' ? ++delta : --delta ; // update Δ
        if(delta < 0)
            valid = false;  // unmatched ) at this point
    }
    if(delta > 0)
        valid = false;  // one or more ( unmatched at the end
    std::cout << (valid?"VALID ":"INVALID ") << delta << std::endl;
}
