
/* ==== FUN_004050ba @ 004050ba ==== 
 * signature: undefined __stdcall FUN_004050ba(int * param_1)
 * body: 004050ba-004050e0
 */

void FUN_004050ba(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  if (*(int *)(iVar1 + 0x14) == 0) {
    FUN_00420092(*(undefined4 *)(*param_1 + 4));
  }
  FUN_00403ef3(param_1,*(uint **)(iVar1 + 0x14));
  return;
}


