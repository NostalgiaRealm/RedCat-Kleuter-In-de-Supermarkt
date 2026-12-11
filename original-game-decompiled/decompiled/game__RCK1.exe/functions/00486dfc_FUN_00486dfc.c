
/* ==== FUN_00486dfc @ 00486dfc ==== 
 * signature: undefined4 __stdcall FUN_00486dfc(int param_1)
 * body: 00486dfc-00486e91
 */

undefined4 FUN_00486dfc(int param_1)

{
  int iVar1;
  uint *puVar2;
  int in_EAX;
  int *piVar3;
  uint uVar4;
  int local_c;
  uint *local_8;
  
  if (DAT_00535dfa != (int *)0x0) {
    in_EAX = FUN_004793fe(DAT_00535dfa);
    iVar1 = in_EAX;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_004793d4(DAT_00535dfa,iVar1,&local_c);
      piVar3 = FUN_00486c8c(&local_c);
      puVar2 = local_8;
      if (((char)piVar3 != '\0') && (uVar4 = *local_8, *(int *)(uVar4 + 0x14) == param_1)) {
        if (0 < *(int *)(uVar4 + 0xc)) {
          uVar4 = FUN_004825fe(0x60);
          return uVar4 & 0xffffff00;
        }
        if ((*(byte *)(uVar4 + 8) & 1) != 0) {
          FUN_00486da3((int *)local_8);
        }
        FUN_00486b3f((int *)puVar2);
        FUN_004794f0(DAT_00535dfa,iVar1);
      }
      in_EAX = FUN_004834fe(local_c,local_8);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


