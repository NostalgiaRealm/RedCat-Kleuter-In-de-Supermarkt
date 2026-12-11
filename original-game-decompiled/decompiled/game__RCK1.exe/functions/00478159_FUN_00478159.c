
/* ==== FUN_00478159 @ 00478159 ==== 
 * signature: undefined4 __stdcall FUN_00478159(int * param_1, char param_2)
 * body: 00478159-004781e5
 */

uint FUN_00478159(int *param_1,char param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  int iVar4;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar4 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_10 = *(int *)(iVar4 + 8);
    local_c = *(undefined4 *)(iVar4 + 0xc);
    if (param_2 == '\0') {
      uVar2 = FUN_00477dfc(param_1,&local_10,&local_8);
    }
    else {
      uVar1 = FUN_00477d3b(param_1,&local_10,&local_8);
      uVar2 = CONCAT31(extraout_var,uVar1);
    }
    if ((char)uVar2 != '\0') {
      iVar4 = local_8 * 8 + *param_1;
      FUN_004834fe(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18));
      uVar3 = FUN_004fd4db(param_1,local_8);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    uVar2 = FUN_004825fe(0x16);
  }
  return uVar2 & 0xffffff00;
}


