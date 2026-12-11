
/* ==== FUN_00495dec @ 00495dec ==== 
 * signature: undefined __stdcall FUN_00495dec(void)
 * body: 00495dec-00495f08
 */

void FUN_00495dec(void)

{
  ushort *puVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = DAT_0052f752;
  if ((*(char *)(DAT_0052e5d8 + 0x9e5) == '\0') && (*(char *)(DAT_0052e5d8 + 0x9e6) == '\0')) {
    if (DAT_0052f736 != 0) {
      FUN_004ec5fe();
    }
    FUN_004327ff(0x10,0x532c42,DAT_0052f752);
    FUN_0044f03e(7,(uint *)(int)*(short *)(DAT_0052e5d8 + 0x9fc));
    FUN_004f4bd6();
    if (*(char *)(iVar2 + 0x5f2b) == '\0') {
      puVar1 = (ushort *)(iVar2 + 0x5f20);
      if ((*puVar1 & 0x100) == 0) {
        if ((*puVar1 & 2) == 0) {
          puVar5 = (undefined4 *)(iVar2 + 0xfa8);
          puVar6 = (undefined4 *)(iVar2 + 0x1f38);
          for (iVar4 = 0x3e4; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
        }
        puVar5 = (undefined4 *)(iVar2 + 0x18);
        puVar6 = (undefined4 *)(iVar2 + 0xfa8);
        for (iVar4 = 0x2f4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      *(byte *)puVar1 = *(byte *)puVar1 & 0xfc;
    }
    FUN_00495d97();
    bVar3 = FUN_004ff5cc((int)DAT_00532b4e);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      FUN_004dda4b(&local_10);
      FUN_004e006e(DAT_00532b4e);
      local_c = *(undefined4 *)(**(int **)(DAT_00532b4e + 0x7a) + 2);
      local_8 = *(undefined4 *)(**(int **)(DAT_00532b4e + 0x7a) + 6);
      FUN_004dda5b((short *)&local_c);
      FUN_004dda5b((short *)&local_8);
      FUN_0043429f(&local_c);
      FUN_00500261((short *)&local_c);
      FUN_004e006e(local_10);
    }
  }
  return;
}


