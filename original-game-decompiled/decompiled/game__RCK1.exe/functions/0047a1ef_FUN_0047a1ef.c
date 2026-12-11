
/* ==== FUN_0047a1ef @ 0047a1ef ==== 
 * signature: undefined __stdcall FUN_0047a1ef(int * param_1)
 * body: 0047a1ef-0047a2d0
 */

void FUN_0047a1ef(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_34 [4];
  int local_24 [4];
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 3) {
    iVar2 = *DAT_00535cfa + -0x18 + DAT_00535d02;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_00479e02(&local_c,local_24);
    if ((char)uVar1 == '\0') {
      FUN_004825bf(0xe);
    }
    else {
      iVar2 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      local_c = *(int *)(iVar2 + 0x10);
      local_8 = *(undefined4 *)(iVar2 + 0x14);
      uVar1 = FUN_00479e02(&local_c,local_34);
      if ((char)uVar1 == '\0') {
        FUN_004825bf(0xe);
      }
      else {
        FUN_0047a02c(param_1,local_14);
        FUN_004f510e(local_14,local_24,local_34);
        FUN_0047a469(local_14,&local_c);
        FUN_00483e1a(&local_c);
      }
    }
  }
  else {
    FUN_004825fe(0x17);
  }
  return;
}


