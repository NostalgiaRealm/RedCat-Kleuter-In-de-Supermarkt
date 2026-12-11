
/* ==== FUN_0047b798 @ 0047b798 ==== 
 * signature: undefined4 __stdcall FUN_0047b798(int * param_1)
 * body: 0047b798-0047b81d
 */

uint FUN_0047b798(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar4 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_10 = *(int *)(iVar4 + 8);
    local_c = *(undefined4 *)(iVar4 + 0xc);
    uVar2 = FUN_0047b37c(param_1,&local_10,&local_8);
    uVar1 = uVar2 & 0xffffff00;
    if ((char)uVar2 != '\0') {
      iVar4 = local_8 * 0x10 + *param_1;
      FUN_0047b23e(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18),*(int *)(iVar4 + 0x1c),
                   *(uint **)(iVar4 + 0x20));
      uVar3 = FUN_004fd4db(param_1,local_8);
      uVar1 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    uVar1 = FUN_004825fe(0x16);
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


