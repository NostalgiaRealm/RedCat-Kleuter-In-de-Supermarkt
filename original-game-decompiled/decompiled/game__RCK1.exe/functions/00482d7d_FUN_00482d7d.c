
/* ==== FUN_00482d7d @ 00482d7d ==== 
 * signature: undefined __stdcall FUN_00482d7d(int * param_1, short param_2, undefined1 * param_3)
 * body: 00482d7d-00482dc9
 */

void FUN_00482d7d(int *param_1,short param_2,undefined1 *param_3)

{
  int iVar1;
  
  if (param_2 < 0) {
    FUN_004b9df2(&DAT_005280ec,param_3,0x104);
  }
  else {
    iVar1 = *param_1;
    FUN_004b9cee((byte *)(**(int **)(iVar1 + 0xc) +
                          *(int *)(*(short *)(param_2 * 10 + 0x18 + iVar1) * 10 + 0x10 + iVar1) +
                         0xc),param_3);
  }
  return;
}


