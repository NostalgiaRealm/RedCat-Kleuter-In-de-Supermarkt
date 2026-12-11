
/* ==== FUN_004acb85 @ 004acb85 ==== 
 * signature: undefined4 __stdcall FUN_004acb85(int param_1)
 * body: 004acb85-004acbbd
 */

undefined4 FUN_004acb85(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  byte local_1d;
  
  uVar2 = 0;
  iVar1 = __stat(*(uchar **)(*(int *)(param_1 + 4) + 0x124),&local_24);
  if ((iVar1 == 0) && ((local_1d & 0x40) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


