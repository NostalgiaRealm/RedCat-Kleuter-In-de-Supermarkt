
/* ==== FUN_0048ee24 @ 0048ee24 ==== 
 * signature: undefined __stdcall FUN_0048ee24(uint * param_1, char param_2, int * param_3)
 * body: 0048ee24-0048ee60
 */

void FUN_0048ee24(uint *param_1,char param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  ushort local_8 [2];
  
  if (param_2 == '\0') {
    iVar2 = FUN_0049b500(param_1);
    param_3[1] = iVar2;
  }
  else {
    bVar1 = FUN_004827d7(param_3,(int *)local_8);
    if (bVar1) {
      FUN_0049b4a5(param_1,local_8[0]);
    }
  }
  return;
}


