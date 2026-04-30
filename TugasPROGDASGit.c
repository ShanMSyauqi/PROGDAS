#include <stdio.h>

float jumlah(x, y){
  return x + y ;
}

float kurang(x, y){
  return x - y;
}

float kali(x, y){
  return x * y;
}

float bagi(x, y){
  return x / y;
}

int main(){

  int input;
  float n1, n2, result;

  do{
  printf("=== Program Kalkulator Sederhana ===\n");
  printf("  Select Operasi:\n");
  printf("  1. Penjumlahan (+)\n  2. Pengurangan (-)\n");
  printf("  3. PErkalian (*)\n  4. Pembagian\n  5. Exit\n");
  printf("=====================================");
  
  scanf("%d", &input);

  switch(input){
    case 1:
      
    break;

    case 2:
      
    break;

    case 3: 
      
    break;
      
    case 4:
      
    break;

    case 5:
      
    break;
    default: break;
  }
  } while (input != 5);
  
  return 0;
}
