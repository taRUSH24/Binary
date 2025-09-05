#include <stdio.h>

void decimalToBinary(int num) {
  int binary[32]; // assuming 32-bit integer
  int i = 0;

  while (num > 0) {
    binary[i] = num % 2;
    num /= 2;
    i++;
  }

  // print binary representation
  for (int j = i - 1; j >= 0; j--) {
    printf("%d", binary[j]);
