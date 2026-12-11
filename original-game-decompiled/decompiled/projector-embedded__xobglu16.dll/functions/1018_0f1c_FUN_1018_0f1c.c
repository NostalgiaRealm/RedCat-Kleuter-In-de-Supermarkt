
/* ==== FUN_1018_0f1c @ 1018:0f1c ==== 
 * signature: undefined __cdecl16far FUN_1018_0f1c(byte * param_1)
 * body: 1018:0f1c-1018:0f66
 */

void __cdecl16far FUN_1018_0f1c(byte *param_1)

{
  int iVar1;
  
  while ((*(byte *)((char)*param_1 + 0x749) & 8) != 0) {
    param_1 = param_1 + 1;
  }
  FUN_1018_14f4((char *)param_1);
  iVar1 = FUN_1018_1e3e(param_1);
  DAT_1028_8c82 = *(undefined2 *)(iVar1 + 8);
  DAT_1028_8c84 = *(undefined2 *)(iVar1 + 10);
  DAT_1028_8c86 = *(undefined2 *)(iVar1 + 0xc);
  DAT_1028_8c88 = *(undefined2 *)(iVar1 + 0xe);
  return;
}


