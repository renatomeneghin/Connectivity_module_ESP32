#pragma once

#include "Filter.hpp"
#include "dsps_fir.h"

#include <cstddef>
#include <vector>

class FirFilter : public Filter
{
public:
    FirFilter(const float* coefficients, std::size_t taps);

    float process(float input) override;

    void reset() override;

private:
    std::vector<float> coefficients_;
    std::vector<float> delay_;

    fir_f32_t fir_;
};