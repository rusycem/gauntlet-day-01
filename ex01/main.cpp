#include <iostream>
#include "Timer.hpp"

using namespace std;

int main()
{
    Timer t(0);
    t.advance(16);
    cout << t.elapsedMs() << '\n';
    return 0;
}