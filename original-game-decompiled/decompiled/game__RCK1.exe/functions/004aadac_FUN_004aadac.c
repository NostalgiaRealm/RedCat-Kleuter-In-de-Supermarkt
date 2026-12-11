
/* ==== FUN_004aadac @ 004aadac ==== 
 * signature: undefined __stdcall FUN_004aadac(int * param_1, short param_2, ushort * param_3)
 * body: 004aadac-004aadd2
 */

void FUN_004aadac(int *param_1,short param_2,ushort *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_004aa8e3(*param_1,param_2);
  *param_3 = (ushort)pbVar1[(ushort)(*pbVar1 + 1)];
  return;
}


