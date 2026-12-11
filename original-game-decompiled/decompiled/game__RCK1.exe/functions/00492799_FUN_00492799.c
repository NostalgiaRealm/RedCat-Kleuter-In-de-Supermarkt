
/* ==== FUN_00492799 @ 00492799 ==== 
 * signature: uint * __stdcall FUN_00492799(undefined4 * param_1)
 * body: 00492799-00492808
 */

uint * FUN_00492799(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14 [2];
  uint *local_c;
  
  puVar1 = (uint *)FUN_0042f0fd(param_1);
  local_c = (uint *)FUN_0047940a();
  if (puVar1 != (uint *)0x0) {
    iVar4 = 0;
    FUN_005050ac(puVar1);
    if (0 < *(int *)*puVar1) {
      iVar3 = 0;
      do {
        iVar2 = *puVar1 + iVar3;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x24;
        FUN_004830ff(local_14,(byte *)(iVar2 + 8));
        FUN_004794d2(local_c,local_14);
      } while (iVar4 < *(int *)*puVar1);
    }
    FUN_005050d2(puVar1);
  }
  return local_c;
}


