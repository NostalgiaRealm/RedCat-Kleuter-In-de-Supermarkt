
/* ==== FUN_00508370 @ 00508370 ==== 
 * signature: undefined4 __cdecl FUN_00508370(undefined4 * param_1)
 * body: 00508370-005083f8
 */

undefined4 __cdecl FUN_00508370(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  undefined4 *puVar5;
  int local_4;
  
  puVar5 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*param_1;
  }
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = (int *)*puVar5;
    local_4 = 0x47;
    puVar4 = puVar5;
    do {
      puVar4 = puVar4 + 1;
      puVar3 = (undefined4 *)*puVar4;
      while (puVar3 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar3;
        (**(code **)(*piVar1 + 0x10))(piVar1,puVar3);
        puVar3 = puVar2;
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    (**(code **)(*piVar1 + 0x10))(piVar1,puVar5[0x48]);
    (**(code **)(*piVar1 + 0x10))(piVar1,puVar5);
    (**(code **)(*piVar1 + 8))(piVar1);
    *unaff_EDI = 0;
    return 0;
  }
  return 0;
}


