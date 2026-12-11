
/* ==== FUN_004aadfc @ 004aadfc ==== 
 * signature: undefined __stdcall FUN_004aadfc(int * param_1, short param_2, ushort * param_3)
 * body: 004aadfc-004aae24
 */

void FUN_004aadfc(int *param_1,short param_2,ushort *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_004aa8e3(*param_1,param_2);
  *param_3 = (ushort)pbVar1[(ushort)(*pbVar1 + 3)];
  return;
}


