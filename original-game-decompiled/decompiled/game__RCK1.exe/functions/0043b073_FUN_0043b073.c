
/* ==== FUN_0043b073 @ 0043b073 ==== 
 * signature: short __stdcall FUN_0043b073(int param_1)
 * body: 0043b073-0043b181
 */

short FUN_0043b073(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  
  uVar3 = DAT_00532d7e;
  sVar4 = 0;
  if ((*(int *)(param_1 + 0xc) == 0) ||
     ((((*(int *)(param_1 + 0x2f38) == 0 && (*(int *)(param_1 + 0x2f3c) == 0)) &&
       (*(int *)(param_1 + 0x2f40) == 0)) && (*(int *)(param_1 + 0x2f44) == 0)))) {
    sVar4 = 0;
  }
  else {
    uVar5 = 6;
    do {
      if ((short)uVar5 < 0x80) {
        bVar6 = (1 << ((byte)uVar5 & 0x1f) &
                *(uint *)(((short)(uVar5 & 0xffe7) >> 3) + 0x2f38 + param_1)) != 0;
      }
      else {
        bVar6 = false;
      }
      if (bVar6) {
        iVar1 = (short)uVar5 * 0x18 + param_1;
        if (*(int *)(iVar1 + 0xfb0) == 0) {
          sVar4 = FUN_0043adb6(*(uint **)(param_1 + 0xc),(char *)(iVar1 + 0xfa8),
                               (char *)(iVar1 + 0x1f38),uVar3,uVar5,
                               (int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a)
                              );
        }
        else {
          sVar4 = FUN_0043a802(param_1,uVar5);
        }
        if ((short)uVar5 < 0x80) {
          puVar2 = (uint *)(((short)(uVar5 & 0xffe7) >> 3) + 0x2f38 + param_1);
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar5 & 0x1f));
        }
      }
    } while ((sVar4 == 0) && (uVar5 = uVar5 + 1, (short)uVar5 < 0x7e));
  }
  return sVar4;
}


