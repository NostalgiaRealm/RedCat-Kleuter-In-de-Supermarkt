
/* ==== FUN_005050f4 @ 005050f4 ==== 
 * signature: undefined4 __stdcall FUN_005050f4(uint * param_1)
 * body: 005050f4-00505111
 */

undefined4 FUN_005050f4(uint *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  DAT_0052c568 = 0;
  uVar1 = FUN_0050f170(param_1);
  return CONCAT31((int3)((uint)CONCAT22(extraout_var,uVar1) >> 8),
                  '\x01' - (CONCAT22(extraout_var,uVar1) == 0));
}


