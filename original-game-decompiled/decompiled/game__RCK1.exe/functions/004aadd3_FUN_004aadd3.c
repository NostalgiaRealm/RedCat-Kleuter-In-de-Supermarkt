
/* ==== FUN_004aadd3 @ 004aadd3 ==== 
 * signature: undefined __stdcall FUN_004aadd3(int * param_1, short param_2, ushort * param_3)
 * body: 004aadd3-004aadfb
 */

void FUN_004aadd3(int *param_1,short param_2,ushort *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_004aa8e3(*param_1,param_2);
  *param_3 = (ushort)pbVar1[(ushort)(*pbVar1 + 2)];
  return;
}


