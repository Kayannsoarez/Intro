#ifndef FUNCOES_HPP
#define FUNCOES_HPP

// Item a
float mean(float v[], const unsigned short n);

// Item b
float stddev(float v[], const unsigned short n);

// Item c
float polyval(float a[], const unsigned short n, float x);

// Item d
void flip(float v[], const short n);

// Item e
float sum(float v[], const unsigned short n);

// Item f
float sumprod(float x[], float y[], const unsigned short n);

// Item g
float sqrsum(float x[], const unsigned short n);

// Item h
void linearfit(float x[], float y[], const short n, float &a0, float &a1);

#endif
