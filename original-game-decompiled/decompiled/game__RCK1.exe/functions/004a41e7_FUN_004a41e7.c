
/* ==== FUN_004a41e7 @ 004a41e7 ==== 
 * signature: undefined __stdcall FUN_004a41e7(undefined4 * param_1)
 * body: 004a41e7-004a4206
 */

void FUN_004a41e7(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00504cda(8);
  if (piVar3 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar3;
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
  }
  return;
}


