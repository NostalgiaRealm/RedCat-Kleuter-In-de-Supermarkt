
/* ==== FUN_004258c0 @ 004258c0 ==== 
 * signature: short __stdcall FUN_004258c0(int param_1)
 * body: 004258c0-004258f7
 */

short FUN_004258c0(int param_1)

{
  short sVar1;
  int iVar2;
  
  FUN_00426567(param_1);
  iVar2 = FUN_0042858c(param_1);
  sVar1 = FUN_0042584c(param_1,2,iVar2);
  FUN_0042658d(param_1);
  *(short *)(param_1 + 0x80) = sVar1;
  return sVar1;
}


