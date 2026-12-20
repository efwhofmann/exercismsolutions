#include "complex_numbers.h"
#include <math.h>

complex_t c_add(complex_t a, complex_t b)
{
   return (complex_t){a.real + b.real, a.imag + b.imag};
}

complex_t c_sub(complex_t a, complex_t b)
{
   return (complex_t){a.real - b.real, a.imag - b.imag};
}

complex_t c_mul(complex_t a, complex_t b)
{
   return (complex_t){a.real*b.real - a.imag*b.imag,
          a.real*b.imag + a.imag*b.real};
}

complex_t c_div(complex_t a, complex_t b)
{
   double mod = c_modulus(b);
     return (complex_t){
         (a.real * b.real + a.imag * b.imag) / mod,
         (a.imag * b.real - a.real * b.imag) / mod };
}

double c_modulus(complex_t x)
{
    return c_mul(x, c_conjugate(x)).real;
}

double c_abs(complex_t x)
{
   return sqrt(c_modulus(x)); 
}

complex_t c_conjugate(complex_t x)
{
   return (complex_t){x.real, - x.imag};
}

double c_real(complex_t x)
{
    return x.real;
}

double c_imag(complex_t x)
{
   return x.imag;
}

complex_t c_exp(complex_t x)
{
   double r = exp(x.real);
    return (complex_t){r*cos(x.imag), r*sin(x.imag)};
}
