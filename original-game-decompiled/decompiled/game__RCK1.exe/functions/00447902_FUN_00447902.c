
/* ==== FUN_00447902 @ 00447902 ==== 
 * signature: undefined4 __stdcall FUN_00447902(int param_1, int param_2)
 * body: 00447902-004479e0
 */

undefined4 FUN_00447902(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_00532d7e;
  uVar3 = 0;
  if ((param_2 < 0) || (2 < param_2)) {
    uVar3 = 0x800407d8;
  }
  else {
    if (param_2 == 0) {
      iVar2 = param_1 + 0xfc0;
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        iVar2 = param_1 + 0x30;
      }
      *(undefined1 *)(iVar2 + 6) = 0;
    }
    else if ((0 < param_2) && (param_2 < 3)) {
      iVar2 = param_1 + 0xfc0;
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        iVar2 = param_1 + 0x30;
      }
      *(char *)(iVar2 + 6) = -(char)param_2;
      iVar2 = param_1 + 0xfc0;
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        iVar2 = param_1 + 0x30;
      }
      *(undefined2 *)(iVar2 + 4) = 0xfffe;
    }
    if (*(char *)(param_1 + 0x5f2b) != '\0') {
      if (*(int *)(param_1 + 0xfc0) == 0) {
        FUN_0043adb6(*(uint **)(param_1 + 0xc),(char *)(param_1 + 0xfc0),(char *)(param_1 + 0x1f50),
                     uVar1,1,(int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a));
      }
      else {
        FUN_0043a802(param_1,1);
      }
    }
  }
  return uVar3;
}


