//
// intMath.h
//

#ifndef isInteger
#define isInteger(v) ((v != nil) && (dataType(v) == TypeInt))
#endif

#define pmod(a, b) (((a) % (b) + (b)) % (b))

// Do not comment out.  Used for dependency checking.
#define INT_MATH_H
