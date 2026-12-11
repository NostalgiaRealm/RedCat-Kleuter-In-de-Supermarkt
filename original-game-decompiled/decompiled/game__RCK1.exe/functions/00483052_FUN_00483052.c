
/* ==== FUN_00483052 @ 00483052 ==== 
 * signature: undefined4 __stdcall FUN_00483052(uint * param_1, byte * param_2)
 * body: 00483052-00483085
 */

undefined4 FUN_00483052(uint *param_1,byte *param_2)

{
  uint *in_EAX;
  size_t sVar1;
  
  if (param_2 != (byte *)0x0) {
    if (*param_2 == 0xff) {
      sVar1 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar1 = (size_t)*param_2;
    }
    in_EAX = FUN_0050475c(param_1,param_2 + 1,sVar1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


