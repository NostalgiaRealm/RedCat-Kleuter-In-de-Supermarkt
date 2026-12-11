
/* ==== FUN_0044860d @ 0044860d ==== 
 * signature: undefined4 __stdcall FUN_0044860d(int param_1, int param_2, undefined4 * param_3)
 * body: 0044860d-004486e1
 */

undefined4 FUN_0044860d(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar1 = DAT_00532d7e;
  uVar4 = 0;
  iVar3 = (param_2 == 1) + 3;
  if ((param_2 < 1) || (2 < param_2)) {
    uVar4 = 0x800407d8;
  }
  else {
    if (param_2 == 1) {
      puVar5 = (undefined4 *)(param_1 + 0x1008);
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        puVar5 = (undefined4 *)(param_1 + 0x78);
      }
    }
    else {
      puVar5 = (undefined4 *)(param_1 + 0xff0);
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        puVar5 = (undefined4 *)(param_1 + 0x60);
      }
    }
    *puVar5 = *param_3;
    if (*(char *)(param_1 + 0x5f2b) != '\0') {
      uVar2 = (ushort)iVar3;
      if (*(int *)(iVar3 * 0x18 + 0xfb8 + param_1) == 0) {
        iVar3 = (short)uVar2 * 0x18 + param_1;
        FUN_0043adb6(*(uint **)(param_1 + 0xc),(char *)(iVar3 + 0xfa8),(char *)(iVar3 + 0x1f38),
                     uVar1,uVar2,
                     (int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a));
      }
      else {
        FUN_0043a802(param_1,uVar2);
      }
    }
  }
  return uVar4;
}


