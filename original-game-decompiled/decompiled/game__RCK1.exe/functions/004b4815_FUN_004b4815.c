
/* ==== FUN_004b4815 @ 004b4815 ==== 
 * signature: undefined __stdcall FUN_004b4815(undefined4 * param_1, short param_2)
 * body: 004b4815-004b488e
 */

void FUN_004b4815(undefined4 *param_1,short param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  byte local_10c [264];
  
  puVar1 = (undefined4 *)(param_2 * 0x18 + -4 + *(int *)*DAT_0052e5d8);
  FUN_004171f4(param_2,local_10c);
  FUN_004b34f5(puVar1);
  FUN_004b34b9(puVar1);
  *(undefined1 *)(puVar1 + 5) = 1;
  iVar3 = FUN_00417319(param_1,param_2,-1);
  if (iVar3 == 0) {
    uVar2 = FUN_004bf450(1);
    FUN_0041778a(param_2);
    FUN_004bf450(uVar2);
  }
  FUN_0041724f(param_2,local_10c);
  return;
}


