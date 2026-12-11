
/* ==== FUN_0050ce60 @ 0050ce60 ==== 
 * signature: undefined __fastcall FUN_0050ce60(int param_1)
 * body: 0050ce60-0050ce8c
 */

void __fastcall FUN_0050ce60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 4);
  iVar3 = 0;
  if (iVar1 != 0) {
    while (iVar2 = iVar1, iVar2 != param_1) {
      iVar1 = *(int *)(iVar2 + 0x40);
      iVar3 = iVar2;
      if (*(int *)(iVar2 + 0x40) == 0) {
        return;
      }
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar2 + 0x40);
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 4) = *(undefined4 *)(iVar2 + 0x40);
  }
  return;
}


