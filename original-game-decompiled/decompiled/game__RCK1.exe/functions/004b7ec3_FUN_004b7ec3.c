
/* ==== FUN_004b7ec3 @ 004b7ec3 ==== 
 * signature: int __stdcall FUN_004b7ec3(int * param_1)
 * body: 004b7ec3-004b7f56
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004b7ec3(int *param_1)

{
  int iVar1;
  HDC pHVar2;
  
  iVar1 = FUN_004cc160((uint *)*param_1,(undefined4 *)(*param_1 + 6),0x32);
  DAT_0052b2e0 = *(undefined4 *)(*param_1 + 0x34);
  DAT_0052b2e4 = *(undefined4 *)(DAT_0052bef4 + 10);
  if ((iVar1 != 0) && (pHVar2 = FUN_004dee06(param_1,2), pHVar2 != (HDC)0x0)) {
    *(undefined4 *)(DAT_0052bef4 + 10) = *(undefined4 *)(*param_1 + 0x34);
    DAT_0052bf04 = 0;
    DAT_0052bef8 = *(undefined4 *)(DAT_0052bef4 + 10);
    _DAT_0052bedc = 1;
    *DAT_0052bef4 = *DAT_0052bef4 | 0x80;
    return iVar1;
  }
  iVar1 = *param_1;
  FUN_004a8dbe(*(uint **)(iVar1 + 0x48));
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(ushort *)(iVar1 + 0x32) = *(ushort *)(iVar1 + 0x32) & 0xf8df;
  return 0;
}


