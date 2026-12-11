
/* ==== FUN_0041d26c @ 0041d26c ==== 
 * signature: undefined __stdcall FUN_0041d26c(int param_1)
 * body: 0041d26c-0041d2b8
 */

void FUN_0041d26c(int param_1)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  
  bVar3 = *(int *)(param_1 + 0x16) == 0;
  if (bVar3) {
    **(undefined4 **)(param_1 + 10) = 0x52544530;
  }
  uVar2 = (ushort)bVar3;
  piVar1 = (int *)(param_1 + 10);
  *(undefined4 *)(*piVar1 + (short)uVar2 * 4) = 0x52544531;
  *(undefined4 *)(*piVar1 + (short)(uVar2 + 1) * 4) = 0x52544532;
  *(undefined4 *)(*piVar1 + (short)(uVar2 + 2) * 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


