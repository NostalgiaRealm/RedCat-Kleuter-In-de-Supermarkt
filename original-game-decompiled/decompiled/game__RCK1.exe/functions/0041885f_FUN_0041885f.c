
/* ==== FUN_0041885f @ 0041885f ==== 
 * signature: undefined __stdcall FUN_0041885f(int * param_1)
 * body: 0041885f-00418878
 */

void FUN_0041885f(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((int)param_1 + 10);
  *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
  return;
}


