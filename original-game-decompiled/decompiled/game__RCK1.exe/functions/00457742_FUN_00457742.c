
/* ==== FUN_00457742 @ 00457742 ==== 
 * signature: undefined __stdcall FUN_00457742(undefined4 * param_1, int param_2, undefined4 param_3, ushort param_4)
 * body: 00457742-0045776f
 */

void FUN_00457742(undefined4 *param_1,int param_2,undefined4 param_3,ushort param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *puVar1 = FUN_00457729;
  puVar1[1] = param_3;
  puVar1[2] = param_2;
  FUN_0049bb9e((int)param_1,param_2,param_4 | 1);
  return;
}


