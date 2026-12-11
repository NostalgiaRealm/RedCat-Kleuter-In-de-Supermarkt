
/* ==== FUN_10001140 @ 10001140 ==== 
 * signature: undefined __fastcall FUN_10001140(int * param_1)
 * body: 10001140-1000118d
 */

void __fastcall FUN_10001140(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[4];
  while (puVar3 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar3 + 8))((int *)*puVar3);
    piVar1 = (int *)puVar3[1];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    puVar2 = (undefined4 *)puVar3[5];
    FUN_10004720((undefined *)puVar3);
    puVar3 = puVar2;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


