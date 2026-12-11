
/* ==== FUN_0044cb51 @ 0044cb51 ==== 
 * signature: undefined __stdcall FUN_0044cb51(undefined4 * param_1)
 * body: 0044cb51-0044cb83
 */

void FUN_0044cb51(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)*param_1;
  uVar2 = FUN_005048c8(*puVar1);
  *puVar1 = uVar2;
  uVar2 = FUN_005048c8(puVar1[1]);
  puVar1[1] = uVar2;
  uVar2 = FUN_005048c8(puVar1[2]);
  puVar1[2] = uVar2;
  return;
}


