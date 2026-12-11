
/* ==== FUN_005084e0 @ 005084e0 ==== 
 * signature: int __cdecl FUN_005084e0(undefined4 * param_1, int param_2)
 * body: 005084e0-005085da
 */

int __cdecl FUN_005084e0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1[0x48] == 0) {
    puVar6 = param_1 + 1;
    iVar4 = 0x47;
    param_1[0x49] = 0;
    puVar5 = puVar6;
    do {
      puVar3 = (undefined4 *)*puVar5;
      while (puVar3 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar3;
        piVar1 = puVar3 + 1;
        puVar3 = puVar2;
        if ((int)param_1[0x49] < *piVar1) {
          param_1[0x49] = *piVar1;
        }
      }
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = param_1[0x49];
    param_1[0x49] = iVar4 + 1;
    iVar4 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,(iVar4 + 1) * 4);
    param_1[0x48] = iVar4;
    if (iVar4 != 0) {
      iVar4 = 0x47;
      do {
        puVar5 = (undefined4 *)*puVar6;
        while (puVar5 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)*puVar5;
          *(undefined4 **)(param_1[0x48] + puVar5[1] * 4) = puVar5;
          puVar5 = puVar3;
        }
        puVar6 = puVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  if (param_1[0x48] == 0) {
    iVar4 = 0;
    do {
      param_1 = param_1 + 1;
      puVar6 = (undefined4 *)*param_1;
      while (puVar5 = puVar6, puVar5 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)*puVar5;
        if (puVar5[1] == param_2) {
          return (int)puVar5 + 10;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x47);
  }
  else if ((-1 < param_2) && (param_2 < (int)param_1[0x49])) {
    return *(int *)(param_1[0x48] + param_2 * 4) + 10;
  }
  return 0;
}


