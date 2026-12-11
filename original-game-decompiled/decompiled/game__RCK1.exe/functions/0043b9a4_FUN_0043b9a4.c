
/* ==== FUN_0043b9a4 @ 0043b9a4 ==== 
 * signature: undefined4 __stdcall FUN_0043b9a4(undefined4 * param_1)
 * body: 0043b9a4-0043ba15
 */

undefined4 FUN_0043b9a4(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(char *)((int)param_1 + 0x5f2b) == '\0') {
    puVar1 = param_1 + 3;
    if ((uint *)param_1[2] == (uint *)0x0) {
      puVar2 = FUN_004e81c3();
    }
    else {
      puVar2 = FUN_005047f5((uint *)param_1[2],3);
    }
    *puVar1 = puVar2;
    if ((uint *)*puVar1 == (uint *)0x0) {
      uVar3 = 1;
    }
    else {
      FUN_005050ac((uint *)*puVar1);
      FUN_004e8359((int *)*puVar1);
      FUN_005050d2((uint *)*puVar1);
      FUN_004e839b((uint *)*puVar1);
      *(char *)((int)param_1 + 0x5f2b) = '\x01';
      param_1[4] = *param_1;
    }
  }
  return uVar3;
}


