
/* ==== FUN_00414c53 @ 00414c53 ==== 
 * signature: undefined4 __stdcall FUN_00414c53(uint * param_1, uint * param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00414c53-00414d96
 */

undefined4 FUN_00414c53(uint *param_1,uint *param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  uint in_EAX;
  uint uVar3;
  short extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  byte bVar6;
  undefined2 local_10;
  undefined2 uStack_a;
  undefined2 local_6;
  
  if (param_5 != 0) {
    in_EAX = CONCAT22((short)(in_EAX >> 0x10),(ushort)*(byte *)(param_5 + 1)) & 0xffff003f;
    local_6 = (short)in_EAX;
  }
  bVar6 = 1;
  sVar1 = *(short *)(param_4 + 0x1c);
  uVar3 = CONCAT22((short)(in_EAX >> 0x10),sVar1);
  if (sVar1 < 0) {
    bVar6 = *(byte *)(param_4 + 0x33);
  }
  if (1 < bVar6) {
    uVar3 = 1;
    if (sVar1 < 0) {
      uVar3 = (uint)*(byte *)(param_4 + 0x33);
    }
    if (uVar3 < 9) {
      sVar1 = FUN_00417a54(DAT_0052e5d8,param_3);
      if (sVar1 == -1) {
        uVar3 = FUN_00417a54(DAT_0052e5d8,param_3);
        uStack_a = (short)(uVar3 >> 0x10);
        if (uStack_a < 1) goto LAB_00414d02;
      }
      sVar1 = FUN_00417a54(DAT_0052e5d8,param_3);
      FUN_00417a54(DAT_0052e5d8,param_3);
      uVar2 = FUN_004ed0a3(param_1,(int)sVar1 << 0x10 | (int)extraout_var);
      uVar3 = CONCAT22(extraout_var_00,uVar2);
    }
  }
LAB_00414d02:
  sVar1 = (short)param_3;
  if ((param_5 != 0) && (local_6 == 9)) {
    uVar4 = FUN_00416997(sVar1,param_3._2_2_ + 1);
    uVar5 = FUN_00416997(sVar1,param_3._2_2_ + 1);
    local_10 = (short)uVar4;
    uStack_a = (short)((uint)uVar5 >> 0x10);
    uVar2 = FUN_004ed0a3(param_1,(int)local_10 << 0x10 | (int)uStack_a);
    uVar3 = CONCAT22(extraout_var_01,uVar2);
  }
  if ((param_2 != (uint *)0x0) && (param_5 != 0)) {
    if (*(short *)(param_4 + 0x1c) < 0) {
      if ((local_6 < 4) || (local_6 == 0x24)) goto LAB_00414d8c;
      uVar3 = (int)sVar1 << 0x10 | (int)param_3._2_2_;
    }
    else {
      if (local_6 != 8) goto LAB_00414d8c;
      uVar3 = (int)sVar1 << 0x10 | (int)param_3._2_2_;
    }
    uVar2 = FUN_004ed0a3(param_2,uVar3);
    uVar3 = CONCAT22(extraout_var_02,uVar2);
  }
LAB_00414d8c:
  return CONCAT31((int3)(uVar3 >> 8),1);
}


