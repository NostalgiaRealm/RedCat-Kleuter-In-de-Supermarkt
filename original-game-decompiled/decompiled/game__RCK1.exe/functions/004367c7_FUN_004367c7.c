
/* ==== FUN_004367c7 @ 004367c7 ==== 
 * signature: ushort __stdcall FUN_004367c7(void)
 * body: 004367c7-00436845
 */

ushort FUN_004367c7(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  short local_1c [4];
  undefined8 local_14;
  undefined4 local_c;
  
  uVar5 = 0;
  bVar4 = 0;
  piVar1 = (int *)FUN_00429db1();
  iVar2 = FUN_00429dc1(piVar1);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    local_14 = FUN_00435f0f();
    local_c = (undefined4)local_14;
    while (piVar1 != (int *)0x0) {
      if (piVar1 == DAT_00532ad6) {
LAB_00436820:
        uVar5 = uVar5 | 1 << (bVar4 & 0x1f);
      }
      else {
        uVar3 = FUN_004dfc5f((short *)&local_14,(short *)(*piVar1 + 0x22),local_1c);
        if ((char)uVar3 != '\0') goto LAB_00436820;
      }
      bVar4 = bVar4 + 1;
      piVar1 = (int *)FUN_00429dc1(piVar1);
    }
  }
  return uVar5;
}


