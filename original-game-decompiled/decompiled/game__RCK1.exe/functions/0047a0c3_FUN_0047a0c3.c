
/* ==== FUN_0047a0c3 @ 0047a0c3 ==== 
 * signature: undefined __stdcall FUN_0047a0c3(int * param_1)
 * body: 0047a0c3-0047a156
 */

void FUN_0047a0c3(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24 [4];
  int local_14 [2];
  int local_c;
  int local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar3 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_c = *(int *)(iVar3 + 8);
    local_8 = *(undefined4 *)(iVar3 + 0xc);
    uVar2 = FUN_00479e02(&local_c,local_24);
    if ((char)uVar2 == '\0') {
      FUN_004825bf(0xe);
    }
    else {
      FUN_0047a02c(param_1,local_14);
      local_c = 4;
      cVar1 = FUN_004f506d(local_14,local_24);
      local_8 = (int)cVar1;
      FUN_00483e1a(&local_c);
    }
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


