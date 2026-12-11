
/* ==== FUN_004278bc @ 004278bc ==== 
 * signature: short __stdcall FUN_004278bc(int param_1, int param_2, int param_3)
 * body: 004278bc-00427938
 */

short FUN_004278bc(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  sVar1 = 0;
  FUN_00426567(param_2);
  iVar2 = FUN_0042645d(param_2,param_3);
  if (*(int *)(iVar2 + 8) != -1) {
    if ((*(byte *)(iVar2 + 0xc) & 0x20) == 0) {
      uVar3 = FUN_0042311d(DAT_0052e270,param_1);
      sVar1 = (short)uVar3;
      if ((sVar1 == 0) && (DAT_005286f4 != -1)) {
        DAT_005286f4 = DAT_005286f4 + -1;
      }
    }
    else {
      sVar1 = FUN_004279a5(param_2,param_3,iVar2,'\x01');
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xdf;
      DAT_005286f4 = -1;
    }
  }
  FUN_0042658d(param_2);
  return sVar1;
}


