
/* ==== FUN_004dbbd9 @ 004dbbd9 ==== 
 * signature: int __stdcall FUN_004dbbd9(int param_1, int param_2)
 * body: 004dbbd9-004dbbf9
 */

int FUN_004dbbd9(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2;
  if (iVar1 < -0x8000) {
    iVar1 = -0x8000;
  }
  if (0x7fff < iVar1) {
    iVar1 = 0x7fff;
  }
  return iVar1;
}


