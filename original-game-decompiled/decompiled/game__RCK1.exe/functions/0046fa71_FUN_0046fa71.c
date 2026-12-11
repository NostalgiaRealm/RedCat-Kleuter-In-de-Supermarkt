
/* ==== FUN_0046fa71 @ 0046fa71 ==== 
 * signature: undefined4 __stdcall FUN_0046fa71(char * param_1)
 * body: 0046fa71-0046fb91
 */

uint FUN_0046fa71(char *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined2 local_8;
  short local_6;
  
  bVar1 = false;
  if (*param_1 == '\0') {
    FUN_00471d27((byte *)&local_18);
    if ((local_18 != 8) || (bVar1 = true, local_14 != 2)) {
      bVar1 = false;
    }
    if (!bVar1) {
      FUN_00471d7f(&local_18);
    }
  }
  FUN_00471d27((byte *)&local_10);
  if (local_10 == 8) {
    if ((0x2a < local_c) && (iVar2 = FUN_0046f5ad((short)local_c), (char)iVar2 != '\0')) {
      uVar3 = FUN_00471d7f(&local_10);
      goto joined_r0x0046fb6e;
    }
    if ((local_10 == 8) && (0x2a < local_c)) {
      uVar4 = FUN_0046f2fa('\x01',(ushort)local_c,&local_8,&local_6,0);
      if ((char)uVar4 != '\0') {
        FUN_00471d27((byte *)&local_20);
        FUN_00471d7f(&local_20);
        iVar2 = FUN_0046f574((ushort)local_c);
        if (((char)iVar2 == '\0') &&
           (((local_20 != 8 || (0x2a < local_1c)) ||
            ((*(int *)((short)local_1c * 0xc + 0x14 + *DAT_00535a64) != 2 && (local_1c != 2)))))) {
          if (bVar1) {
            *param_1 = '\x01';
          }
          uVar4 = FUN_00471e52((ushort)local_c);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        uVar3 = FUN_00471d7f(&local_10);
        goto joined_r0x0046fb6e;
      }
    }
  }
  uVar3 = FUN_00471d7f(&local_10);
joined_r0x0046fb6e:
  if (bVar1) {
    uVar3 = FUN_00471d7f(&local_18);
  }
  return uVar3 & 0xffffff00;
}


