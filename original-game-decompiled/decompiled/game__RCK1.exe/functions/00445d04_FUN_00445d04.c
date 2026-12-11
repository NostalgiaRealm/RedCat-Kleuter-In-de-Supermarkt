
/* ==== FUN_00445d04 @ 00445d04 ==== 
 * signature: undefined4 __stdcall FUN_00445d04(undefined4 * param_1)
 * body: 00445d04-00445d19
 */

undefined4 FUN_00445d04(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0044f9ac();
  uVar2 = FUN_0044cebe(piVar1);
  *param_1 = uVar2;
  return 0;
}


