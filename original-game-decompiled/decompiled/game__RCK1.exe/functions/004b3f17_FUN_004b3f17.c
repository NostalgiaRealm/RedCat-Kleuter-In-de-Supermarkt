
/* ==== FUN_004b3f17 @ 004b3f17 ==== 
 * signature: undefined __stdcall FUN_004b3f17(short param_1)
 * body: 004b3f17-004b3f3c
 */

void FUN_004b3f17(short param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x168 + -0x154 + *DAT_0052b1c0;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x142);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


