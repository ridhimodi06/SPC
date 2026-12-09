#include <stdio.h>

int main(){
  printf("%d\n", 5&3);
  printf("%d\n", 5|3);
  printf("%d\n", 5^3);
  printf("%d\n", 5<<1);
  printf("%d\n", 5>>1);
  return 0;
}

/* and, or, xor, left shift, right shift
4. Bitwise Operators
Bitwise operators work directly with the individual bits of integer values. They are particularly important in system programming, embedded systems, device programming, flags, masks, and other low-level applications.
Operator Name Example
Bitwise operators work directly on the binary bits of integers.
For example:
5 in binary = 0101
3 in binary = 0011
Common bitwise operators
Operator Name Example Result
& AND 5 & 3 1
| OR 5 | 3 7
^ XOR 5 ^ 3 6
~ NOT ~5 Depends on integer representation/language
<< Left shift 5 << 1 10
>> Right shift 5 >> 1 2
1. Bitwise AND &
A bit becomes 1 only when both bits are 1.
  0101   (5)
& 0011   (3)
------
  0001   (1)
So:
5 & 3 = 1
2. Bitwise OR |
A bit becomes 1 when at least one bit is 1.
  0101   (5)
| 0011   (3)
------
  0111   (7)
So 5 | 3 = 7.
3. Bitwise XOR ^ carat
A bit becomes 1 when the two bits are different.
  0101   (5)
^ 0011   (3)
------
  0110   (6)
So 5 ^ 3 = 6.
4. Left shift <<
Moves all bits to the left.
5      = 0101
5 << 1 = 1010 = 10
For non-overflowing positive integers, shifting left by 1 is equivalent to multiplying by 2.
5. Right shift >>
Moves bits to the right.
5      = 0101
5 >> 1 = 0010 = 2
For positive integers, shifting right by 1 is usually equivalent to integer division by 2.*/
