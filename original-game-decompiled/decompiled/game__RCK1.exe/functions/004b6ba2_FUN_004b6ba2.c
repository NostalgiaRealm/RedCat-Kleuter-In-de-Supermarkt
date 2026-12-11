
/* ==== FUN_004b6ba2 @ 004b6ba2 ==== 
 * signature: int __stdcall FUN_004b6ba2(int param_1)
 * body: 004b6ba2-004b6bef
 */

int FUN_004b6ba2(int param_1)

{
  int iVar1;
  
  DAT_0052b29c = 0;
  DAT_0052b298 = param_1;
  DAT_0052b29c = FUN_00508150(param_1);
  iVar1 = -0x7ffbfffe;
  if (DAT_0052b29c != 0) {
    iVar1 = FUN_00507cf0(DAT_0052b298);
  }
  return iVar1;
}


