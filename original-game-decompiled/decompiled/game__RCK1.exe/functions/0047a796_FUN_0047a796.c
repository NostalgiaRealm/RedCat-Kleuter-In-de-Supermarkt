
/* ==== FUN_0047a796 @ 0047a796 ==== 
 * signature: bool __stdcall FUN_0047a796(undefined4 * param_1)
 * body: 0047a796-0047a7c3
 */

bool FUN_0047a796(undefined4 *param_1)

{
  int iVar1;
  
  DAT_00535dea = 0;
  iVar1 = 0;
  (**(code **)*param_1)(0,0,0xff42,param_1);
  return DAT_00535dea == iVar1;
}


