
/* ==== FUN_0042645d @ 0042645d ==== 
 * signature: int __stdcall FUN_0042645d(int param_1, int param_2)
 * body: 0042645d-00426495
 */

int FUN_0042645d(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(short *)(*(int *)(param_1 + 0x16) + 2) * param_2;
  if (0xcca < param_2) {
    iVar1 = iVar1 + 0xc + ((param_2 + -0xccb) / 0xccc) * 0x10;
  }
  return *(int *)(param_1 + 0x16) + 0x18 + iVar1;
}


