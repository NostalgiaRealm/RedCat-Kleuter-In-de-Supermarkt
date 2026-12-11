
/* ==== FUN_0046be08 @ 0046be08 ==== 
 * signature: bool __stdcall FUN_0046be08(byte * param_1, int param_2, byte * param_3, int param_4)
 * body: 0046be08-0046beb9
 */

bool FUN_0046be08(byte *param_1,int param_2,byte *param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort local_8;
  ushort local_6;
  
  if (DAT_005371c4 == (int *)0x0) {
    sVar1 = FUN_0046b352((PCNZCH)param_1,(PCNZCH)param_3,(short)param_2,(short)param_4);
    return sVar1 == 0;
  }
  while( true ) {
    if (param_2 < 1) {
      if (param_4 < 1) {
        return true;
      }
      if (param_2 < 1) {
        return false;
      }
    }
    if (param_4 < 1) {
      return false;
    }
    uVar2 = FUN_0040ed8c(param_1,0x533598,&local_8);
    uVar3 = FUN_0040ed8c(param_3,0x533598,&local_6);
    uVar4 = FUN_004ea138(uVar2,DAT_005371c4);
    uVar5 = FUN_004ea138(uVar3,DAT_005371c4);
    if ((short)uVar5 != (short)uVar4) break;
    param_1 = param_1 + (short)local_8;
    param_3 = param_3 + (short)local_6;
    param_2 = param_2 - (short)local_8;
    param_4 = param_4 - (short)local_6;
  }
  return false;
}


