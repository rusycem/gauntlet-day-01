#include <iostream>
#include "Vec2.hpp"

using namespace std;

int main()
{
    const Vec2 a(3, 4);
    Vec2 b(1, 2);
    Vec2 result = a.plus(b);

    cout << "a = (" << a.x() << ", " << a.y() << "), length " << a.length() << '\n';
    cout << "b = (" << b.x() << ", " << b.y() << "), length " << b.length() << '\n';
    cout << "a + b = (" << result.x() << ", " << result.y() << ")\n";
    b.setX(10);
    cout << "b now is (" << b.x() << ", " << b.y() << ")";
    return 0;
}