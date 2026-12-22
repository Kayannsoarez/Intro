#ifndef FUNCOES_HPP
#define FUNCOES_HPP

#include <string>
using namespace std;

// Item a
string reverse(string str);

// Item b
bool isPalindrome(string str);

// Item c
string repeat(string str, const short n);

// Item d
bool isComposite(string str);

// Item e
bool isReflexive(string str);

// Item f
void letterHistogram(string str, unsigned int *v);

// Item g
string encode(string msg);

// Item h
string encrypt(string msg, string key);

#endif
