
/* ==== FUN_0047b9e1 @ 0047b9e1 ==== 
 * signature: uint __stdcall FUN_0047b9e1(int * param_1, char param_2, undefined4 * param_3)
 * body: 0047b9e1-0047ba39
 */

uint FUN_0047b9e1(int *param_1,char param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar2 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_0047b998(param_1,param_2,&local_c,param_3);
  }
  else {
    uVar1 = FUN_004825fe(0x16);
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


