
/* ==== FUN_004aa206 @ 004aa206 ==== 
 * signature: undefined2 __stdcall FUN_004aa206(ushort param_1)
 * body: 004aa206-004aa22e
 */

undefined2 FUN_004aa206(ushort param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  
  uVar1 = (param_1 >> 8) - 1;
  if (uVar1 < DAT_0052abc8) {
    uVar2 = *(undefined2 *)(DAT_0052abc4 + (uint)uVar1 * 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


