
/* ==== FUN_004eabc3 @ 004eabc3 ==== 
 * signature: int __stdcall FUN_004eabc3(uint param_1, undefined4 param_2, uint param_3)
 * body: 004eabc3-004eabf2
 */

int FUN_004eabc3(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0x100 << ((byte)(param_1 >> 1) & 0x1f);
  if (0x2b11 < param_3) {
    iVar1 = (param_3 / 11000) * iVar1;
  }
  return iVar1;
}


