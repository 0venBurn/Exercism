#include "difference_of_squares.h"

unsigned int sum_of_squares(unsigned int number) {
  unsigned int ans = 0;
  unsigned int i = 0;

  while (i <= number) {
    ans += i * i;
    i++;
  }
  return ans;
}
  

unsigned int square_of_sum(unsigned int number) {
  unsigned int ans = 0;
  unsigned int i = 0;

  while (i <= number) {
    ans += i;
    i++;
  }
  return ans * ans;
}

unsigned int difference_of_squares(unsigned int number) {
  unsigned int ans = square_of_sum(number) - sum_of_squares(number);

  return ans;
}

