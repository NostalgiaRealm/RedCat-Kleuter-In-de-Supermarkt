
/* ==== thunk_FUN_0049669e @ 0048b013 ==== 
 * signature: int __stdcall thunk_FUN_0049669e(void)
 * body: 0048b013-0048b017
 * thunk to: FUN_0049669e
 */

int thunk_FUN_0049669e(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 + *DAT_0052b1c0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0042776f(iVar1);
  }
  return iVar1;
}


