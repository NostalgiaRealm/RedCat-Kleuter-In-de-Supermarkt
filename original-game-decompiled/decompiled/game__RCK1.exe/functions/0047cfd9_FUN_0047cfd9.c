
/* ==== FUN_0047cfd9 @ 0047cfd9 ==== 
 * signature: undefined __stdcall FUN_0047cfd9(int * param_1, int param_2, int * param_3, int * param_4)
 * body: 0047cfd9-0047d01e
 */

void FUN_0047cfd9(int *param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 * 0x10 + 0x14 + *param_1);
  iVar2 = piVar1[1];
  *param_3 = *piVar1;
  param_3[1] = iVar2;
  iVar2 = piVar1[3];
  *param_4 = piVar1[2];
  param_4[1] = iVar2;
  FUN_0048353d(param_3);
  FUN_0048353d(param_4);
  return;
}


