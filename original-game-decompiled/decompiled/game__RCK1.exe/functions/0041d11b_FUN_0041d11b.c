
/* ==== FUN_0041d11b @ 0041d11b ==== 
 * signature: undefined __stdcall FUN_0041d11b(int * param_1)
 * body: 0041d11b-0041d15c
 */

void FUN_0041d11b(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0050472d(*(uint **)(iVar1 + 0x34));
    FUN_0050472d(*(uint **)(iVar1 + 0x38));
    FUN_0050472d(*(uint **)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    FUN_004214ac(param_1[1]);
    *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) & 0xf7;
  }
  return;
}


