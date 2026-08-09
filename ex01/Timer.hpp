#pragma once

class Timer {
private:
    int elapsedMs;

public:
    Timer(int startMs);
    void advance(int deltaMs);
    int elapsedMs() const;
}