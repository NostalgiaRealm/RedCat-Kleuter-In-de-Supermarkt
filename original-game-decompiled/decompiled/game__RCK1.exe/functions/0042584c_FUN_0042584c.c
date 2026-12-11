
/* ==== FUN_0042584c @ 0042584c ==== 
 * signature: short __stdcall FUN_0042584c(int param_1, int param_2, int param_3)
 * body: 0042584c-004258bf
 */

short FUN_0042584c(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_004257cf(param_1,param_2);
    if (sVar1 == 0) {
      iVar2 = FUN_00425535(param_1,param_3);
      iVar3 = FUN_0042645d(param_1,param_2);
      *(int *)(iVar3 + 8) = iVar2;
      *(int *)(iVar3 + 4) = param_3;
      *(ushort *)(iVar3 + 0xc) = *(ushort *)(iVar3 + 0xc) | 0x8000;
    }
  }
  FUN_0042658d(param_1);
  *(short *)(param_1 + 0x80) = sVar1;
  return sVar1;
}


