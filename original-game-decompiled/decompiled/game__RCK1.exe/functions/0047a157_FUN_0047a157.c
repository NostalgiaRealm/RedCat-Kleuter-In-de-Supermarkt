
/* ==== FUN_0047a157 @ 0047a157 ==== 
 * signature: undefined __stdcall FUN_0047a157(int * param_1)
 * body: 0047a157-0047a1ee
 */

void FUN_0047a157(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_2c [4];
  int local_1c [2];
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar2 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_0047a440(&local_c,local_1c);
    if ((char)uVar1 == '\0') {
      FUN_004825bf(0xf);
    }
    else {
      FUN_0047a02c(param_1,local_14);
      FUN_004f50b4(local_14,local_1c,local_2c);
      FUN_00479e2b(local_2c,&local_c);
      FUN_00483e1a(&local_c);
    }
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


