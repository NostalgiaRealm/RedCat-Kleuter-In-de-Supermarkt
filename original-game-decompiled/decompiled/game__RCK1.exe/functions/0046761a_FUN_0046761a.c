
/* ==== FUN_0046761a @ 0046761a ==== 
 * signature: uint __stdcall FUN_0046761a(void)
 * body: 0046761a-00467695
 */

uint FUN_0046761a(void)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = DAT_005297c0;
  if (((short)DAT_005297c0 < 1) || (DAT_005297c0 = 0xffff, (&DAT_00538180)[(short)uVar2] != -1)) {
    uVar2 = 2;
    do {
      iVar1 = (int)(short)uVar2;
      if ((&DAT_00538180)[iVar1] == -1) goto LAB_00467662;
      uVar2 = uVar2 + 1;
    } while ((short)uVar2 < 0x40);
  }
  else {
LAB_00467662:
    iVar1 = FUN_004a8cc2(0x88);
    (&DAT_00538200)[(short)uVar2] = iVar1;
    iVar1 = 0;
    if ((&DAT_00538200)[(short)uVar2] != 0) {
      (&DAT_00538080)[(short)uVar2] = 0xffffffff;
      (&DAT_00538180)[(short)uVar2] = 0;
      return (uint)uVar2;
    }
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),0xffff);
}


