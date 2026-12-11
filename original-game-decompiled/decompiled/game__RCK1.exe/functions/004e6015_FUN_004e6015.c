
/* ==== FUN_004e6015 @ 004e6015 ==== 
 * signature: int __stdcall FUN_004e6015(int param_1)
 * body: 004e6015-004e603a
 */

int FUN_004e6015(int param_1)

{
  int iVar1;
  
  if ((param_1 < 1) || (0x7e < param_1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_1 - (&DAT_00536e20)[*(int *)(&DAT_00536e74 + param_1 * 4) * 3]) + 1;
  }
  return iVar1;
}


