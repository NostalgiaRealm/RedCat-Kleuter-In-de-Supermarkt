
/* ==== FUN_004226ca @ 004226ca ==== 
 * signature: short __stdcall FUN_004226ca(undefined4 * param_1, int param_2, int param_3)
 * body: 004226ca-004226f5
 */

short FUN_004226ca(undefined4 *param_1,int param_2,int param_3)

{
  short sVar1;
  
  if (((param_1[1] == 0) && (param_1[2] == 0)) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) {
    sVar1 = FUN_0045e329((undefined4 *)*param_1,param_2,param_3);
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}


