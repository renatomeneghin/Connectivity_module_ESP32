#pragma once

#include "Filter.hpp"
#include "dsps_fir.h"

#include <cstddef>
#include <vector>

class IirFilter : public Filter
{
public:
    IirFilter(
        const float* coefficients);

    float process(float input) override;

    void reset() override;

private:
    float state_[...];

    // coeficientes / estado da ESP-DSP
};