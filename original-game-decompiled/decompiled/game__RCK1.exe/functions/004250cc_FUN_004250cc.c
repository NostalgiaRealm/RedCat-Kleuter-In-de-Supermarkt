
/* ==== FUN_004250cc @ 004250cc ==== 
 * signature: undefined __stdcall FUN_004250cc(int param_1)
 * body: 004250cc-0042510c
 */

void FUN_004250cc(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_0042645d(param_1,1);
  puVar1 = *(uint **)(iVar2 + 0x10);
  puVar3 = (undefined4 *)FUN_005050ac(puVar1);
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_00424fc1(puVar3);
  }
  FUN_005050d2(puVar1);
  return;
}


