
/* ==== FUN_0047b3e3 @ 0047b3e3 ==== 
 * signature: undefined __stdcall FUN_0047b3e3(uint * param_1, char param_2)
 * body: 0047b3e3-0047b496
 */

void FUN_0047b3e3(uint *param_1,char param_2)

{
  int iVar1;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 3) {
    iVar1 = *DAT_00535cfa + -0x18 + DAT_00535d02;
    local_14 = *(int *)(iVar1 + 8);
    local_10 = *(undefined4 *)(iVar1 + 0xc);
    iVar1 = *DAT_00535cfa + -0x18 + DAT_00535d02;
    local_c = *(int *)(iVar1 + 0x10);
    local_8 = *(undefined4 *)(iVar1 + 0x14);
    FUN_0048353d(&local_14);
    FUN_0048353d(&local_c);
    if (param_2 == '\0') {
      FUN_004fd404(param_1,&local_14);
    }
    else {
      FUN_0047b25c((int *)param_1,&local_14,&local_18);
      FUN_004fd479(param_1,local_18,&local_14);
    }
    FUN_004825e8();
  }
  else {
    FUN_004825fe(0x17);
  }
  return;
}


