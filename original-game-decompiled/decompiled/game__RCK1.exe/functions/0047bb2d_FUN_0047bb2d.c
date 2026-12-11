
/* ==== FUN_0047bb2d @ 0047bb2d ==== 
 * signature: uint __stdcall FUN_0047bb2d(int * param_1, char param_2, int * param_3)
 * body: 0047bb2d-0047bb8f
 */

uint FUN_0047bb2d(int *param_1,char param_2,int *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar3 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_8 = *(undefined4 *)(iVar3 + 0xc);
    local_c = *(int *)(iVar3 + 8);
    if (param_2 == '\0') {
      uVar2 = FUN_0047b319(param_1,&local_c,param_3);
    }
    else {
      uVar1 = FUN_0047b25c(param_1,&local_c,param_3);
      uVar2 = CONCAT31(extraout_var,uVar1);
    }
  }
  else {
    uVar2 = FUN_004825fe(0x16);
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


