
/* ==== FUN_00458746 @ 00458746 ==== 
 * signature: undefined __stdcall FUN_00458746(short param_1)
 * body: 00458746-004587d0
 */

void FUN_00458746(short param_1)

{
  int iVar1;
  short *psVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  short local_14;
  undefined2 local_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  short local_a;
  undefined4 local_8;
  
  local_14 = 1;
  local_12 = 0;
  uStack_10 = 0;
  local_e = (undefined2)*DAT_00538708;
  uStack_c = (undefined2)((uint)*DAT_00538708 >> 0x10);
  local_a = -param_1;
  local_8 = CONCAT22(local_8._2_2_,0xffff);
  FUN_004580d8(0);
  local_8 = CONCAT22(DAT_00538324,(undefined2)local_8);
  iVar1 = *(int *)(DAT_005386dc + 6);
  if ((((iVar1 == 0) || (psVar2 = (short *)(iVar1 + 6), *psVar2 != 1)) ||
      (*(short *)(iVar1 + 0x12) != -1)) || (*(short *)(iVar1 + 0x10) != -4)) {
    psVar2 = &local_14;
  }
  else {
    local_24 = *(undefined4 *)psVar2;
    uStack_20 = *(undefined4 *)(iVar1 + 10);
    uStack_1c = *(undefined4 *)(iVar1 + 0xe);
    uStack_18 = *(undefined4 *)(iVar1 + 0x12);
    *(uint *)psVar2 = CONCAT22(local_12,local_14);
    *(uint *)(iVar1 + 10) = CONCAT22(local_e,uStack_10);
    *(uint *)(iVar1 + 0xe) = CONCAT22(local_a,uStack_c);
    *(undefined4 *)(iVar1 + 0x12) = local_8;
    psVar2 = (short *)&local_24;
  }
  FUN_00457a46(psVar2);
  return;
}


