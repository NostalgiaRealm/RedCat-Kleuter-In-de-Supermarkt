
/* ==== FUN_00429331 @ 00429331 ==== 
 * signature: undefined __stdcall FUN_00429331(int param_1, undefined4 * param_2)
 * body: 00429331-00429369
 */

void FUN_00429331(int param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined2 *)(param_1 + 0x24);
  *(undefined2 **)(param_1 + 6) = puVar1;
  if (DAT_00532b38 == '\0') {
    FUN_004df311(puVar1);
  }
  else {
    FUN_004df20a(puVar1);
  }
  iVar2 = *(int *)(param_1 + 6);
  uVar3 = param_2[1];
  *(undefined4 *)(iVar2 + 0x10) = *param_2;
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  return;
}


