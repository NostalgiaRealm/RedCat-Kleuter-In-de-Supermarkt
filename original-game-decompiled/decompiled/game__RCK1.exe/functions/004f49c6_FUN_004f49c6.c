
/* ==== FUN_004f49c6 @ 004f49c6 ==== 
 * signature: int __stdcall FUN_004f49c6(uint param_1)
 * body: 004f49c6-004f49da
 */

int FUN_004f49c6(uint param_1)

{
  int iVar1;
  
  iVar1 = (int)(short)(param_1 >> 0x10);
  if ((param_1 & 0x8000) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


