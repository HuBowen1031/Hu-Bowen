#include <stdio.h>
int globalV1; double globalV2; unsigned char globalV3[16];
int main(){
  int localV1; double localV2;  unsigned char localV3[16];
  printf("globalv1 address : %08x\n", &globalV1);
  printf("globalv2 address : %08x\n", &globalV2);
  printf("globalv3 address : %08x\n", &globalV3);
  printf("localV1  address : %08x\n", &localV1); 
  printf("localV2  address : %08x\n", &localV2);
  printf("localV3  address : %08x\n", &localV3);
  printf("globalV1 = %08x\n", globalV1);
  printf("globalV2 = %f\n"  , globalV2);
  printf("globalV3 = %02x\n", globalV3[0]);
  printf("localV1  = %08x\n", localV1);
  printf("localV2  = %f\n"  , localV2);
  printf("localV3  = %02x\n", localV3[0]);
}
