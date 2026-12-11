
/* ==== FUN_00473453 @ 00473453 ==== 
 * signature: short __stdcall FUN_00473453(int * param_1, undefined4 * param_2)
 * body: 00473453-0047347a
 */

short FUN_00473453(int *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = FUN_00426fb9(*param_1,param_2,4);
  uVar2 = FUN_0050489d(*param_2);
  *param_2 = uVar2;
  return sVar1;
}


