
/* ==== FUN_00436703 @ 00436703 ==== 
 * signature: undefined4 __stdcall FUN_00436703(undefined4 * param_1)
 * body: 00436703-004367c6
 */

undefined4 FUN_00436703(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  undefined *in_EAX;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  short local_1c [4];
  undefined8 local_14;
  undefined4 local_c;
  undefined *local_8;
  
  if (DAT_00532b38 != '\0') {
    local_14._0_4_ = *param_1;
    local_14._4_4_ = param_1[1];
    uVar3 = FUN_004dd817((ushort *)&local_14);
    bVar6 = (char)uVar3 == '\0';
    if (bVar6) {
      FUN_004dda4b(&local_8);
      in_EAX = DAT_00532b74;
      if (local_8 == DAT_00532b74) goto LAB_004367b9;
      local_14 = FUN_00435ec3(local_8,(undefined4 *)&local_14);
      local_c = (undefined4)local_14;
    }
    piVar4 = (int *)FUN_00429db1();
    while (in_EAX = (undefined *)0x0, piVar4 != (int *)0x0) {
      if (piVar4 != DAT_00532a84) {
        iVar2 = **(int **)(*piVar4 + 0x16);
        sVar1 = *(short *)(iVar2 + 0x20);
        uVar5 = CONCAT22((short)((uint)iVar2 >> 0x10),sVar1);
        if (*(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20) != sVar1) {
          if (!bVar6) {
LAB_004367c3:
            return uVar5 & 0xffffff00;
          }
          uVar5 = FUN_004dfc5f((short *)&local_14,(short *)(*piVar4 + 0x22),local_1c);
          if ((char)uVar5 != '\0') goto LAB_004367c3;
        }
      }
      piVar4 = (int *)FUN_00429dc1(piVar4);
    }
  }
LAB_004367b9:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


