
/* ==== FUN_0050536c @ 0050536c ==== 
 * signature: undefined4 __stdcall FUN_0050536c(undefined4 * param_1, short param_2)
 * body: 0050536c-005053a4
 */

undefined4 FUN_0050536c(undefined4 *param_1,short param_2)

{
  undefined2 uVar1;
  int *extraout_EAX;
  undefined4 uVar2;
  
  FUN_004e1365(0x53545223,param_2);
  *param_1 = extraout_EAX;
  if (extraout_EAX == (int *)0x0) {
    uVar2 = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    param_1[1] = 0;
  }
  else {
    param_1[1] = *extraout_EAX + 2;
    uVar1 = *(undefined2 *)*extraout_EAX;
    *(undefined2 *)(param_1 + 2) = uVar1;
    uVar2 = CONCAT31((int3)(CONCAT22((short)((uint)extraout_EAX >> 0x10),uVar1) >> 8),1);
  }
  return uVar2;
}


