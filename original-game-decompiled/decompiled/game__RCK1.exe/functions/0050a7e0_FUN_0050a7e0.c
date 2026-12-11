
/* ==== FUN_0050a7e0 @ 0050a7e0 ==== 
 * signature: uint __cdecl FUN_0050a7e0(undefined4 * param_1, int * param_2)
 * body: 0050a7e0-0050a814
 */

uint __cdecl FUN_0050a7e0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00509b00((int)param_1,param_2);
  uVar2 = FUN_0050a120(param_1,piVar1);
  return (uVar2 == 0) - 1 & uVar2;
}


