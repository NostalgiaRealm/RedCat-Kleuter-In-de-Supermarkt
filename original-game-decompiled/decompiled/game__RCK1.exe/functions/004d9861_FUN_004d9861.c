
/* ==== FUN_004d9861 @ 004d9861 ==== 
 * signature: uint __stdcall FUN_004d9861(ushort param_1, byte * param_2, LPSIZE param_3)
 * body: 004d9861-004d9a10
 */

uint FUN_004d9861(ushort param_1,byte *param_2,LPSIZE param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 0;
  if ((int)DAT_0052be98 < (short)param_1 + 0x21) {
    FUN_004ddb59(param_1 + 0x21);
  }
  param_3->cy = 0;
  param_3->cx = 0;
  if ((param_1 == 1) && (*param_2 == 0x12)) {
    DAT_00536978 = 1;
  }
  else {
    DAT_00536978 = 0;
  }
  if (DAT_00536978 == 0) {
    iVar3 = FUN_004a8668(param_2,DAT_0052be90,param_1);
    param_1 = (ushort)iVar3;
    pbVar4 = (byte *)0x0;
    DAT_0052be90[(short)param_1] = 0;
    if (param_1 != 0) {
      uVar1 = *(uint *)(DAT_00537970 + 0x4c);
      if (((uVar1 != 0) && (DAT_00537fa8 != 0)) && ((*DAT_0052bef4 & 0x40) == 0)) {
        if ((*(int *)(DAT_0052bef4 + 0x12) == 0) && (DAT_00528f38 == 0)) {
          uVar5 = FUN_004f4522(uVar1,(uint)DAT_00537fa8 << 0x10);
          iVar3 = FUN_004f4551(uVar5);
          uVar2 = (ushort)iVar3;
        }
        else {
          uVar5 = FUN_004f4522(uVar1,(uint)DAT_00537fa8 << 0x10);
          uVar2 = FUN_004dc3bf(uVar5);
        }
        uVar5 = (uint)uVar2;
        SetTextJustification(DAT_0052bef8,uVar5,(uint)DAT_00537fa8);
      }
      if ((*DAT_0052bef4 & 0x40) == 0) {
        pbVar4 = (byte *)GetTextExtentPointA(DAT_0052bef8,(LPCSTR)DAT_0052be90,(int)(short)param_1,
                                             param_3);
        param_3->cx = param_3->cx - *(int *)(DAT_0052bef4 + 0x158);
      }
      else {
        pbVar4 = (byte *)(uVar5 + DAT_00537fa6);
        param_3->cx = (LONG)pbVar4;
        param_3->cy = *(LONG *)(DAT_0052bef4 + 0x138);
      }
    }
  }
  else {
    iVar3 = *(int *)(DAT_0052bef4 + 0x150);
    if (DAT_0052c3b0 <= *(int *)(DAT_0052bef4 + 0x150)) {
      iVar3 = DAT_0052c3b0;
    }
    param_3->cx = iVar3;
    pbVar4 = DAT_0052bef4;
    param_3->cy = *(LONG *)(DAT_0052bef4 + 0x138);
    *DAT_0052be90 = 0xbb;
    DAT_0052be90[1] = 0;
  }
  return CONCAT22((short)((uint)pbVar4 >> 0x10),param_1);
}


