
/* ==== FUN_004b4c28 @ 004b4c28 ==== 
 * signature: uint __stdcall FUN_004b4c28(undefined4 * param_1, short param_2)
 * body: 004b4c28-004b4c47
 */

uint FUN_004b4c28(undefined4 *param_1,short param_2)

{
  uint in_EAX;
  
  if ((param_2 < 1) ||
     (in_EAX = CONCAT31((int3)((uint)*(int *)*param_1 >> 8),1),
     *(short *)(*(int *)*param_1 + 8) < param_2)) {
    in_EAX = in_EAX & 0xffffff00;
  }
  return in_EAX;
}


