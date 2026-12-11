
/* ==== FUN_0044783f @ 0044783f ==== 
 * signature: undefined4 __stdcall FUN_0044783f(int param_1, int param_2)
 * body: 0044783f-004478d3
 */

undefined4 FUN_0044783f(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00532d7e;
  if (param_2 == 0) {
    iVar2 = param_1 + 0xfc0;
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + 0x30;
    }
    *(undefined1 *)(iVar2 + 6) = 0;
  }
  else {
    iVar2 = param_1 + 0xfc0;
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + 0x30;
    }
    *(undefined1 *)(iVar2 + 6) = 0xf8;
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
  return 0;
}


