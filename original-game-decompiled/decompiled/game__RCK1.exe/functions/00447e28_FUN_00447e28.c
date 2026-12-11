
/* ==== FUN_00447e28 @ 00447e28 ==== 
 * signature: undefined4 __stdcall FUN_00447e28(int param_1, undefined4 * param_2)
 * body: 00447e28-00447fbb
 */

undefined4 FUN_00447e28(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  
  uVar2 = DAT_00532d7e;
  pcVar1 = (char *)(param_1 + 0x5f2b);
  puVar3 = (undefined4 *)(param_1 + 0x1020);
  if (*pcVar1 == '\0') {
    puVar3 = (undefined4 *)(param_1 + 0x90);
  }
  *puVar3 = *param_2;
  if (*(short *)((int)param_2 + 2) == 0) {
    iVar5 = param_1 + 0x1020;
    if (*pcVar1 == '\0') {
      iVar5 = param_1 + 0x90;
    }
    *(undefined1 *)(iVar5 + 4) = 0;
  }
  else {
    iVar5 = param_1 + 0x1020;
    if (*pcVar1 == '\0') {
      iVar5 = param_1 + 0x90;
    }
    *(undefined1 *)(iVar5 + 4) = 0x1e;
    iVar5 = param_1 + 0x1020;
    if (*pcVar1 == '\0') {
      iVar5 = param_1 + 0x90;
    }
    if (*(short *)(iVar5 + 2) < 1) {
      puVar4 = (undefined2 *)(param_1 + 0x1020);
      if (*pcVar1 == '\0') {
        puVar4 = (undefined2 *)(param_1 + 0x90);
      }
      *puVar4 = 0xffff;
    }
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(param_1 + 0x1030) == 0) {
      FUN_0043adb6(*(uint **)(param_1 + 0xc),(char *)(param_1 + 0x1020),(char *)(param_1 + 0x1fb0),
                   uVar2,5,(int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a));
    }
    else {
      FUN_0043a802(param_1,5);
    }
  }
  iVar5 = param_1 + 0x1020;
  if (*pcVar1 == '\0') {
    iVar5 = param_1 + 0x90;
  }
  *(undefined1 *)(iVar5 + 0xd) = 0;
  iVar5 = param_1 + 0x1020;
  if (*pcVar1 == '\0') {
    iVar5 = param_1 + 0x90;
  }
  *(undefined2 *)(iVar5 + 8) = 1;
  iVar5 = param_1 + 0x1020;
  if (*pcVar1 == '\0') {
    iVar5 = param_1 + 0x90;
  }
  *(undefined2 *)(iVar5 + 10) = 1;
  iVar5 = param_1 + 0x1020;
  if (*pcVar1 == '\0') {
    iVar5 = param_1 + 0x90;
  }
  *(undefined1 *)(iVar5 + 5) = 0;
  iVar5 = param_1 + 0x1020;
  if (*pcVar1 == '\0') {
    iVar5 = param_1 + 0x90;
  }
  *(undefined1 *)(iVar5 + 0xc) = 0;
  iVar5 = param_1 + 0x1020;
  if (*pcVar1 == '\0') {
    iVar5 = param_1 + 0x90;
  }
  *(undefined1 *)(iVar5 + 0xe) = 0;
  iVar5 = param_1 + 0x1020;
  if (*pcVar1 == '\0') {
    iVar5 = param_1 + 0x90;
  }
  *(undefined1 *)(iVar5 + 6) = 0;
  if (*pcVar1 == '\0') {
    iVar5 = param_1 + 0x90;
  }
  else {
    iVar5 = param_1 + 0x1020;
  }
  *(undefined1 *)(iVar5 + 7) = 0;
  return 0;
}


