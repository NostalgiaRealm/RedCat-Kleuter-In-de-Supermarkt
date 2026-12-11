
/* ==== FUN_0043edc4 @ 0043edc4 ==== 
 * signature: undefined4 __stdcall FUN_0043edc4(ushort param_1)
 * body: 0043edc4-0043eeb2
 */

undefined4 FUN_0043edc4(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  int local_10;
  int local_c;
  uint uStack_8;
  
  puVar3 = DAT_00533aa0;
  uVar4 = 0;
  if (param_1 < *(ushort *)(DAT_00533aa0 + 1)) {
    uVar2 = (uint)param_1;
    iVar5 = uVar2 * 0x124;
    if (*(int *)(iVar5 + 10 + (int)DAT_00533aa0) == 0) {
      if (*(int *)((int)DAT_00533aa0 + iVar5 + 0x2a) == 0) {
        FUN_0043ed46(param_1);
      }
      else if (*(short *)(DAT_00533aa0 + uVar2 * 0x49 + 2) == 1) {
        (*DAT_00533a78)(*DAT_00533aa0,param_1);
      }
    }
    else if (*(int *)((int)DAT_00533aa0 + iVar5 + 0x3a) == 0) {
      FUN_0043ed46(param_1);
    }
    else if (*(short *)(DAT_00533aa0 + uVar2 * 0x49 + 2) == 1) {
      *(undefined4 *)((int)DAT_00533aa0 + iVar5 + 0x3a) = 0;
    }
    (*DAT_00533abc)(*DAT_00533aa0,param_1,&local_10);
    local_c = local_10 - puVar3[uVar2 * 0x49 + 0x37];
    uStack_8 = 0;
    lVar6 = __ftol();
    uStack_8 = (uint)lVar6;
    iVar5 = FUN_0043efda(param_1);
    if ((iVar5 != 0) && (uVar1 = *(uint *)((int)puVar3 + uVar2 * 0x20 + 0x92e), uVar1 < uStack_8)) {
      puVar3[uVar2 * 0x49 + 0x38] =
           (uStack_8 - uVar1) / (*(int *)((int)puVar3 + uVar2 * 0x20 + 0x932) - uVar1);
    }
    uVar4 = 1;
  }
  return uVar4;
}


