#include "FIRFilter.hpp"

FirFilter::FirFilter(
    const float* coefficients,
    std::size_t taps)
    : coefficients_(coefficients, coefficients + taps),
      delay_(taps, 0.0f)
{
    dsps_fir_init_f32(
        &fir_,
        coefficients_.data(),
        delay_.data(),
        taps
    );
}

float FirFilter::process(float input)
{
    float output;

    dsps_fir_f32(&fir_,&input,&output,1);

    return output;
}

void FirFilter::reset()
{
    std::fill(
        delay_.begin(),
        delay_.end(),
        0.0f
    );

    fir_.pos = 0;
}