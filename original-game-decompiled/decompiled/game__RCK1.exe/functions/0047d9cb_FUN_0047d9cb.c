
/* ==== FUN_0047d9cb @ 0047d9cb ==== 
 * signature: undefined __stdcall FUN_0047d9cb(void)
 * body: 0047d9cb-0047daad
 */

void FUN_0047d9cb(void)

{
  int iVar1;
  size_t _Size;
  uint *puVar2;
  short sVar3;
  int local_c;
  uint *local_8;
  
  local_c = *(int *)(*DAT_00535cfa + DAT_00535d02 + -8);
  local_8 = *(uint **)(*DAT_00535cfa + DAT_00535d02 + -4);
  DAT_00535d02 = DAT_00535d02 + -8;
  FUN_004758ad(&local_c);
  FUN_004758ad(&DAT_00535d06);
  if ((local_c == 1) && (DAT_00535d06 == 1)) {
    iVar1 = FUN_0050506e(local_8);
    iVar1 = iVar1 + -1;
    _Size = FUN_0050506e(DAT_00535d0a);
    puVar2 = FUN_0050503c(local_8,iVar1 + _Size + 1);
    if (puVar2 != (uint *)0x0) {
      *(undefined1 *)(*local_8 + iVar1) = 0x20;
      FID_conflict__memcpy((void *)(*local_8 + iVar1 + 1),(void *)*DAT_00535d0a,_Size);
      FUN_0050472d(DAT_00535d0a);
      DAT_00535d06 = local_c;
      DAT_00535d0a = local_8;
      return;
    }
    FUN_004834fe(local_c,local_8);
    sVar3 = 3;
  }
  else {
    FUN_004834fe(local_c,local_8);
    sVar3 = 10;
  }
  FUN_004825fe(sVar3);
  return;
}


