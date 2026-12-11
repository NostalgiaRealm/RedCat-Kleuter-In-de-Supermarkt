
/* ==== FUN_00421f05 @ 00421f05 ==== 
 * signature: undefined __stdcall FUN_00421f05(undefined4 * param_1)
 * body: 00421f05-00421f33
 */

void FUN_00421f05(undefined4 *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)((int *)*param_1 + 3);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  if ((uVar1 & 0x800) != 0) {
    FUN_00420250((int *)*param_1,param_1[1],(short)*(undefined4 *)((int)param_1 + 10));
  }
  return;
}


