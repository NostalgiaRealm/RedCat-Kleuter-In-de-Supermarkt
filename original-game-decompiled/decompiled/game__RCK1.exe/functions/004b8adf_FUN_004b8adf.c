
/* ==== FUN_004b8adf @ 004b8adf ==== 
 * signature: byte __stdcall FUN_004b8adf(HMENU param_1, short param_2, byte * param_3)
 * body: 004b8adf-004b8b3d
 */

byte FUN_004b8adf(HMENU param_1,short param_2,byte *param_3)

{
  ushort uVar1;
  BOOL BVar2;
  undefined4 unaff_EBP;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = 0;
  uVar1 = FUN_004b888a(param_3,&local_6);
  if (local_6 != 0) {
    DAT_0053870c = FUN_004b8a67(DAT_0053870c,local_6,param_2);
  }
  BVar2 = AppendMenuA(param_1,(int)(short)uVar1,(int)param_2,(LPCSTR)(param_3 + 1));
  return -(BVar2 == 0) & 2;
}


