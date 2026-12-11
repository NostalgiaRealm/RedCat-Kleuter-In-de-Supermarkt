
/* ==== FUN_00427d39 @ 00427d39 ==== 
 * signature: short __stdcall FUN_00427d39(int param_1, int param_2, undefined4 param_3)
 * body: 00427d39-00427da2
 */

short FUN_00427d39(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  FUN_00426567(param_1);
  iVar2 = FUN_0042645d(param_1,param_2);
  if ((*(int *)(iVar2 + 8) != -1) && ((*(ushort *)(iVar2 + 0xc) & 0x60) == 0)) {
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0xff7f;
    sVar1 = FUN_0042315b(DAT_0052e270,0,param_2,param_3,param_1);
    if ((sVar1 == 0) && (DAT_005286f4 != -1)) {
      DAT_005286f4 = DAT_005286f4 + 1;
    }
  }
  FUN_0042658d(param_1);
  return sVar1;
}


