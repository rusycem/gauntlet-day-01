#pragma once

class Timer {
private:
    int m_elapsedMs;

public:
    Timer(int startMs);
    void advance(int deltaMs);
    int elapsedMs() const;
};