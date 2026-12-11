
/* ==== FUN_00448743 @ 00448743 ==== 
 * signature: undefined4 __stdcall FUN_00448743(int param_1, int param_2, int param_3)
 * body: 00448743-004487a6
 */

undefined4 FUN_00448743(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if ((((param_3 < 0) || (0xff < param_3)) || (param_2 < 1)) || (2 < param_2)) {
    uVar1 = 0x800407d8;
  }
  else if (param_2 == 1) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + 0x78;
    }
    else {
      iVar2 = param_1 + 0x1008;
    }
    *(char *)(iVar2 + 8) = (char)param_3;
  }
  else {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + 0x60;
    }
    else {
      iVar2 = param_1 + 0xff0;
    }
    *(char *)(iVar2 + 8) = (char)param_3;
  }
  return uVar1;
}


