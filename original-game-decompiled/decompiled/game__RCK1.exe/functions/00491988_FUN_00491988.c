
/* ==== FUN_00491988 @ 00491988 ==== 
 * signature: undefined __stdcall FUN_00491988(undefined4 param_1, int param_2)
 * body: 00491988-004919e8
 */

void FUN_00491988(undefined4 param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != 0) {
    iVar3 = param_2 + -1;
    if (DAT_00535d44 != iVar3) {
      FUN_00483b0c((short)iVar3);
    }
    sVar4 = 1;
    piVar1 = *(int **)(iVar3 * 0x16 + 0x26 + *DAT_00535d2a);
    local_c = 2;
    local_8 = 0;
    do {
      sVar2 = sVar4 + -1;
      sVar4 = sVar4 + 1;
      FUN_0048400c(piVar1,sVar2,&local_c);
    } while (sVar4 < 6);
  }
  return;
}


