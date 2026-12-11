
/* ==== FUN_00490997 @ 00490997 ==== 
 * signature: undefined __stdcall FUN_00490997(char param_1, int * param_2, int * param_3, int param_4)
 * body: 00490997-004909fb
 */

void FUN_00490997(char param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  short local_c [2];
  short local_8 [2];
  
  bVar1 = FUN_004827d7(param_2,(int *)local_8);
  if (bVar1) {
    bVar1 = FUN_004827d7(param_3,(int *)local_c);
    if (bVar1) {
      cVar2 = FUN_00490f0d(local_8[0]);
      if (cVar2 != '\0') {
        cVar2 = FUN_00490f0d(local_c[0]);
        if (cVar2 != '\0') {
          if (param_1 == '\0') {
            cVar2 = FUN_004995db(local_8[0],local_c[0]);
          }
          else {
            cVar2 = FUN_004995ed(local_8[0],local_c[0]);
          }
          *(int *)(param_4 + 4) = (int)cVar2;
        }
      }
    }
  }
  return;
}


