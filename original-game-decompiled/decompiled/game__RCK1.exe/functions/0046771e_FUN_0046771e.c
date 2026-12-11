
/* ==== FUN_0046771e @ 0046771e ==== 
 * signature: undefined4 __stdcall FUN_0046771e(short param_1)
 * body: 0046771e-004677e0
 */

uint FUN_0046771e(short param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int lOffset;
  short sVar3;
  undefined4 in_EAX;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  if (((&DAT_00538180)[iVar6] == -1) || ((&DAT_00538200)[iVar6] == 0)) {
    uVar4 = CONCAT22((short)((uint)in_EAX >> 0x10),0xffcd);
  }
  else {
    uVar4 = FUN_00467602(param_1);
    if (((short)uVar4 == -1) || ((uVar4 & 1) != 0)) {
      puVar1 = (ushort *)(&DAT_00538000 + iVar6 * 2);
      FUN_004677e1(0,param_1);
      uVar2 = *puVar1;
      *puVar1 = uVar2 | 2;
      uVar4 = OpenFile((LPCSTR)0x0,(LPOFSTRUCT)(&DAT_00538200)[iVar6],(uint)(uVar2 | 0x8042));
      sVar3 = (short)uVar4;
      if (sVar3 == -1) {
        *puVar1 = uVar2;
        uVar5 = FUN_004677e1(1,param_1);
        uVar4 = CONCAT22((short)((uint)uVar5 >> 0x10),0xffc3);
      }
      else {
        (&DAT_00538180)[iVar6] = sVar3;
        lOffset = (&DAT_00538080)[iVar6];
        if (lOffset != -1) {
          uVar4 = _llseek((int)sVar3,lOffset,0);
          (&DAT_00538080)[iVar6] = -1;
        }
        uVar4 = uVar4 & 0xffff0000;
      }
    }
    else {
      uVar4 = uVar4 & 0xffff0000;
    }
  }
  return uVar4;
}


