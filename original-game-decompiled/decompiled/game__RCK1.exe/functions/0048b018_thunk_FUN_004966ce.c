
/* ==== thunk_FUN_004966ce @ 0048b018 ==== 
 * signature: int __stdcall thunk_FUN_004966ce(void)
 * body: 0048b018-0048b01c
 * thunk to: FUN_004966ce
 */

int thunk_FUN_004966ce(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 + *DAT_0052b1c0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00427852(iVar1);
  }
  return iVar1;
}


