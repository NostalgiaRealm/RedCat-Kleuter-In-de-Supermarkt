
/* ==== FUN_004aae25 @ 004aae25 ==== 
 * signature: undefined __stdcall FUN_004aae25(int * param_1, short param_2, byte * param_3)
 * body: 004aae25-004aae4a
 */

void FUN_004aae25(int *param_1,short param_2,byte *param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_004aa8e3(*param_1,param_2);
  *param_3 = pbVar1[(ushort)(*pbVar1 + 4)];
  return;
}


