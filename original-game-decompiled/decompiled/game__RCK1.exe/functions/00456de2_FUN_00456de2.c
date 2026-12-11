
/* ==== FUN_00456de2 @ 00456de2 ==== 
 * signature: undefined __stdcall FUN_00456de2(short * param_1, undefined4 * param_2)
 * body: 00456de2-00456e0e
 */

void FUN_00456de2(short *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*param_1 == -1) {
    iVar1 = FUN_00456d47(param_1[1]);
    FUN_00456b08(iVar1,param_2);
  }
  else {
    FUN_00456dd0((undefined4 *)param_1,param_2);
  }
  return;
}


