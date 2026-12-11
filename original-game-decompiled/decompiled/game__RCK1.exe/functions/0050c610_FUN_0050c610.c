
/* ==== FUN_0050c610 @ 0050c610 ==== 
 * signature: uint __stdcall FUN_0050c610(int param_1)
 * body: 0050c610-0050c682
 */

uint FUN_0050c610(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) == -1) {
    return 0x80040050;
  }
  iVar1 = FUN_0050c400(param_1);
  FUN_00508a20(*(LPCVOID *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00508a20(*(LPCVOID *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar1 == 0) {
    iVar1 = _lclose(*(HFILE *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return (iVar1 == 0) - 1 & 0x80040053;
}


