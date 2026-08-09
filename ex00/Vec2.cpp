#include "Vec2.hpp"
#include <cmath>

using namespace std;

//constructor
Vec2::Vec2(float x, float y)
{
    m_x = x;
    m_y = y;
}

//getters (cant change value)
float Vec2::x() const {
    return m_x;
}

float Vec2::y() const {
    return m_y;
}

float Vec2::length() const {
    return sqrt((m_x * m_x) + (m_y * m_y));
}

//setters (can change, or set rule)
void Vec2::setX(float x){
    m_x = x;
}

void Vec2::setY(float y){
    m_y = y;
}

Vec2 Vec2::plus(const Vec2& other) const
{
    float sum_x = m_x + other.x();
    float sum_y = m_y + other.y();
    return Vec2(sum_x, sum_y);
}

