
/* ==== FUN_0047b60b @ 0047b60b ==== 
 * signature: int __stdcall FUN_0047b60b(uint * param_1, char param_2, char param_3)
 * body: 0047b60b-0047b689
 */

int FUN_0047b60b(uint *param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 3) {
    iVar2 = *DAT_00535cfa + -0x18 + DAT_00535d02;
    local_14 = *(int *)(iVar2 + 8);
    local_10 = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = *DAT_00535cfa + -0x18 + DAT_00535d02;
    local_c = *(int *)(iVar2 + 0x10);
    local_8 = *(undefined4 *)(iVar2 + 0x14);
    iVar2 = FUN_0047b4f5(param_1,&local_14,&local_c,param_2,param_3);
  }
  else {
    uVar1 = FUN_004825fe(0x17);
    iVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return iVar2;
}


