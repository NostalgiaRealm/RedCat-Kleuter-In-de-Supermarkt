
/* ==== FUN_004d4692 @ 004d4692 ==== 
 * signature: undefined4 __stdcall FUN_004d4692(int param_1, short param_2, ushort param_3, short param_4)
 * body: 004d4692-004d46dc
 */

undefined4 FUN_004d4692(int param_1,short param_2,ushort param_3,short param_4)

{
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = CONCAT22(param_2 >> 0xf,(short)((int)param_2 * (int)param_4)) +
          CONCAT22((short)param_3 >> 0xf,param_3 >> 3);
  pbVar3 = (byte *)(param_1 + ((int)param_2 * (int)param_4 & 0xffff0000U) + iVar2);
  if ((*pbVar3 & 0x80U >> ((byte)param_3 & 7)) == 0) {
    uVar1 = 0;
    DAT_005368f4 = pbVar3;
  }
  else {
    uVar1 = 0xff;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),uVar1);
}


