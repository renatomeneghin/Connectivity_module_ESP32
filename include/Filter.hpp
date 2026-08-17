#pragma once

class Filter {
public:
    virtual ~Filter() = default;

    virtual float process(float input) const = 0;

    virtual void reset() = 0;
};