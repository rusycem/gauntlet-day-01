#pragma once

class Vec2 {
private:
    float m_x;
    float m_y;
    
public:
    Vec2(float x, float y); //constructor
    float x() const; //const accessors
    float y() const;
    float length() const; //magnitude
    Vec2 plus(const Vec2& other) const; //operation
    void setX(float x); //mutators(setter)
    void setY(float y);
};