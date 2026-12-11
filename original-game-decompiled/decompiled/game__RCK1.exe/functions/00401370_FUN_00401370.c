
/* ==== FUN_00401370 @ 00401370 ==== 
 * signature: uint __stdcall FUN_00401370(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00401370-004013e0
 */

uint FUN_00401370(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  uint uVar2;
  
  *param_5 = 0;
  piVar1 = *(int **)(param_1 + 0x3c);
  if ((piVar1 != (int *)0x0) &&
     (uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,param_3,param_4,param_5), uVar2 != 1)) {
    return uVar2;
  }
  uVar2 = FUN_004010b0(param_1);
  if (uVar2 == 0) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      uVar2 = (**(code **)(param_1 + 0x1c))(param_2,param_3,param_4,param_5);
      return uVar2;
    }
    uVar2 = 0x8004000a;
  }
  return uVar2;
}


