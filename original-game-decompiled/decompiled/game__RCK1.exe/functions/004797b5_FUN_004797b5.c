
/* ==== FUN_004797b5 @ 004797b5 ==== 
 * signature: undefined __stdcall FUN_004797b5(int * param_1)
 * body: 004797b5-00479896
 */

void FUN_004797b5(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_3c [4];
  int local_2c [4];
  int local_1c [4];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 3) {
    iVar2 = *DAT_00535cfa + -0x18 + DAT_00535d02;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_00479e02(&local_c,local_2c);
    if ((char)uVar1 == '\0') {
      FUN_004825bf(0xe);
    }
    else {
      iVar2 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      local_c = *(int *)(iVar2 + 0x10);
      local_8 = *(undefined4 *)(iVar2 + 0x14);
      uVar1 = FUN_00479e02(&local_c,local_3c);
      if ((char)uVar1 == '\0') {
        FUN_004825bf(0xe);
      }
      else {
        FUN_0047951c(param_1,local_1c);
        FUN_004f4f22(local_1c,local_2c,local_3c);
        FUN_00479e2b(local_1c,&local_c);
        FUN_00483e1a(&local_c);
      }
    }
  }
  else {
    FUN_004825fe(0x17);
  }
  return;
}


