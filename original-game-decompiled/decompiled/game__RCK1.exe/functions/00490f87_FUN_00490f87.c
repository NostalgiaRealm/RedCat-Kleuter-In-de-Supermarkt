
/* ==== FUN_00490f87 @ 00490f87 ==== 
 * signature: undefined4 __stdcall FUN_00490f87(short * param_1)
 * body: 00490f87-00490fc0
 */

uint FUN_00490f87(short *param_1)

{
  short sVar1;
  uint in_EAX;
  int iVar2;
  
  sVar1 = *param_1;
  if (((0 < sVar1) && (in_EAX = FUN_00493682(), sVar1 <= (short)in_EAX)) &&
     (sVar1 = param_1[1], 0 < sVar1)) {
    iVar2 = FUN_0049369a(*param_1);
    in_EAX = CONCAT31((int3)((uint)iVar2 >> 8),1);
    if (sVar1 <= iVar2) {
      return in_EAX;
    }
  }
  return in_EAX & 0xffffff00;
}


