
/* ==== FUN_0041d469 @ 0041d469 ==== 
 * signature: undefined __stdcall FUN_0041d469(int * param_1, int * param_2)
 * body: 0041d469-0041d4db
 */

void FUN_0041d469(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  FUN_00414a43((short)param_1[1]);
  iVar2 = FUN_0050506e(*(uint **)(iVar1 + 0x38));
  if (iVar2 != 0) {
    if (*(uint **)(iVar1 + 0x34) != (uint *)0x0) {
      FUN_004225c5(param_2,0x52544530,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x34),'\0');
    }
    FUN_004225c5(param_2,0x52544531,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x38),'\0');
    FUN_0041cfb1(iVar1);
    FUN_004225c5(param_2,0x52544532,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x3c),'\0');
    FUN_0041cfb1(iVar1);
  }
  return;
}


