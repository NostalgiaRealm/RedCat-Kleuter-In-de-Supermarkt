
/* ==== FUN_00403d18 @ 00403d18 ==== 
 * signature: undefined4 __stdcall FUN_00403d18(undefined4 * param_1)
 * body: 00403d18-00403d3e
 */

undefined4 FUN_00403d18(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int3 iVar4;
  
  psVar2 = (short *)*param_1;
  sVar1 = *psVar2;
  iVar4 = (int3)(char)((ushort)sVar1 >> 8);
  if (sVar1 == 0) {
    iVar3 = *(int *)(psVar2 + 0x29);
  }
  else {
    if (sVar1 != 1) {
      return CONCAT31(iVar4,1);
    }
    iVar3 = *(int *)(psVar2 + 0x24);
  }
  return CONCAT31(iVar4,iVar3 == 0);
}


