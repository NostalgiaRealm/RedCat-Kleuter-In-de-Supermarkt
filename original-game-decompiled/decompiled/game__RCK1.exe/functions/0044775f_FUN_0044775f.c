
/* ==== FUN_0044775f @ 0044775f ==== 
 * signature: undefined4 __stdcall FUN_0044775f(int param_1, int param_2)
 * body: 0044775f-004477f8
 */

undefined4 FUN_0044775f(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_00532d7e;
  if ((param_2 < 0) || (0x46 < param_2)) {
    uVar3 = 0x80040001;
  }
  else {
    pcVar1 = (char *)(param_1 + 0x5f2b);
    iVar2 = param_1 + 0xfc0;
    if (*pcVar1 == '\0') {
      iVar2 = param_1 + 0x30;
    }
    *(undefined1 *)(iVar2 + 6) = 0xf7;
    iVar2 = param_1 + 0xfc0;
    if (*pcVar1 == '\0') {
      iVar2 = param_1 + 0x30;
    }
    *(short *)(iVar2 + 4) = (short)param_2;
    if (*pcVar1 != '\0') {
      if (*(int *)(param_1 + 0xfc0) == 0) {
        FUN_0043adb6(*(uint **)(param_1 + 0xc),(char *)(param_1 + 0xfc0),(char *)(param_1 + 0x1f50),
                     uVar3,1,(int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a));
      }
      else {
        FUN_0043a802(param_1,1);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


