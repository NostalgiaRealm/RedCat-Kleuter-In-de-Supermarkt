
/* ==== FUN_00492809 @ 00492809 ==== 
 * signature: uint * __stdcall FUN_00492809(undefined4 * param_1)
 * body: 00492809-00492877
 */

uint * FUN_00492809(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int local_14;
  undefined4 local_10;
  uint *local_c;
  
  puVar1 = (uint *)FUN_0042f0fd(param_1);
  local_c = (uint *)FUN_0047940a();
  local_14 = 4;
  if (puVar1 != (uint *)0x0) {
    iVar3 = 0;
    FUN_005050ac(puVar1);
    if (0 < *(int *)*puVar1) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 0x24;
        local_10 = *(undefined4 *)((*puVar1 - 0x20) + iVar2);
        iVar3 = iVar3 + 1;
        FUN_004794d2(local_c,&local_14);
      } while (iVar3 < *(int *)*puVar1);
    }
    FUN_005050d2(puVar1);
  }
  return local_c;
}


