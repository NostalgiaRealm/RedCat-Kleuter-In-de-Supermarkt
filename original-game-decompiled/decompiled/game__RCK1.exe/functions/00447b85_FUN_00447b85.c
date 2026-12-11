
/* ==== FUN_00447b85 @ 00447b85 ==== 
 * signature: undefined __stdcall FUN_00447b85(int param_1, int param_2)
 * body: 00447b85-00447bd6
 */

void FUN_00447b85(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  iVar1 = 0;
  if (param_2 != 0x25d) {
    if (param_2 == 0x25e) {
      uVar2 = 0x60;
    }
    else if (param_2 == 0x25f) {
      uVar2 = 0x40;
    }
    else {
      iVar1 = -0x7ffbffff;
    }
  }
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_1 + 0x90;
    }
    else {
      iVar1 = param_1 + 0x1020;
    }
    *(undefined1 *)(iVar1 + 5) = uVar2;
  }
  return;
}


