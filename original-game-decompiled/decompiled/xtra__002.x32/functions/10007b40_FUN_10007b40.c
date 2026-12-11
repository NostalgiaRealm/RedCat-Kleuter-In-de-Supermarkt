
/* ==== FUN_10007b40 @ 10007b40 ==== 
 * signature: uint __thiscall FUN_10007b40(void * this, uint param_1, uint param_2)
 * body: 10007b40-10007b7a
 */

uint __thiscall FUN_10007b40(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_10007ba0(local_8);
  FUN_10007c40();
  return param_2 & param_1 | ~param_2 & uVar1;
}


