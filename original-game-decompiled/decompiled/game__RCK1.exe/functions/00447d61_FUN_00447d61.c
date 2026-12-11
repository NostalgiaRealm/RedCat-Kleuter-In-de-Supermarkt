
/* ==== FUN_00447d61 @ 00447d61 ==== 
 * signature: undefined4 __stdcall FUN_00447d61(int param_1, int param_2)
 * body: 00447d61-00447db1
 */

undefined4 FUN_00447d61(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if ((param_2 < 0) || (0x3c < param_2)) {
    uVar1 = 0x800407d8;
  }
  else {
    iVar2 = param_1 + 0x1020;
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + 0x90;
    }
    *(char *)(iVar2 + 4) = (char)param_2;
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + 0x90;
    }
    else {
      iVar2 = param_1 + 0x1020;
    }
    *(undefined1 *)(iVar2 + 0xd) = 0;
  }
  return uVar1;
}


