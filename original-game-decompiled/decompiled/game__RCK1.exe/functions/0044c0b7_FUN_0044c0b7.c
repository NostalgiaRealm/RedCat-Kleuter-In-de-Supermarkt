
/* ==== FUN_0044c0b7 @ 0044c0b7 ==== 
 * signature: int __stdcall FUN_0044c0b7(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5, byte * param_6, uint * param_7)
 * body: 0044c0b7-0044c2f2
 */

int FUN_0044c0b7(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                uint param_5,byte *param_6,uint *param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_34 [2];
  uint local_2c [2];
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  char local_6;
  char local_5;
  
  iVar3 = 0;
  local_14 = 0;
  local_12 = 0;
  local_6 = '\0';
  local_10 = 0;
  local_5 = '\0';
  local_c = 0xffff;
  local_a = 0xffff;
  local_8 = 0xffff;
  if ((param_5 == 9) || (param_5 == 8)) {
    return -0x7ffbf830;
  }
  local_1c = (undefined2)*param_3;
  local_1a = (undefined2)param_3[1];
  local_18 = (undefined2)param_3[2];
  local_16 = (undefined2)param_3[3];
  local_24 = (undefined2)*param_4;
  local_22 = (undefined2)param_4[1];
  local_20 = (undefined2)param_4[2];
  local_1e = (undefined2)param_4[3];
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ffbffff;
  }
  FUN_004dd9aa((undefined2 *)local_34);
  FUN_004dd95a((undefined2 *)local_2c);
  if (param_6 != (byte *)0x0) {
    if (param_6[3] == 1) {
      local_14 = CONCAT11(*param_6,*param_6);
      local_12 = CONCAT11(param_6[1],param_6[1]);
      local_10 = CONCAT11(param_6[2],param_6[2]);
    }
    else {
      FUN_0042b0f9((ushort)*param_6,(undefined4 *)&local_14);
    }
    if (param_6[7] == 1) {
      local_c = CONCAT11(param_6[4],param_6[4]);
      local_a = CONCAT11(param_6[5],param_6[5]);
      local_8 = CONCAT11(param_6[6],param_6[6]);
    }
    else {
      FUN_0042b0f9((ushort)param_6[4],(undefined4 *)&local_c);
    }
    if (param_6[0xc] != 0) {
      param_5 = 0x20;
      FUN_00406a1c((short)*(undefined4 *)(param_6 + 8));
    }
  }
  if (param_5 == 0x21) {
    puVar4 = (undefined4 *)&DAT_00532b07;
  }
  else {
    if (param_5 != 0x23) goto LAB_0044c237;
    puVar4 = (undefined4 *)&DAT_00532b0d;
  }
  FUN_004dede3(puVar4);
LAB_0044c237:
  FUN_004df94e((uint *)&local_14);
  FUN_004df79e((uint *)&local_c);
  iVar2 = FUN_00465e98(param_1);
  if (iVar2 != *(int *)*param_1) {
    cVar1 = FUN_00465d8c();
    if (cVar1 == '\0') {
      iVar3 = -0x7ffbfffe;
    }
    else {
      local_6 = '\x01';
    }
  }
  iVar2 = FUN_00465e98(param_2);
  if (iVar2 != *(int *)*param_2) {
    cVar1 = FUN_00465d8c();
    if (cVar1 == '\0') {
      iVar3 = -0x7ffbfffe;
    }
    else {
      local_5 = '\x01';
    }
  }
  if (iVar3 == 0) {
    FUN_00468cb9((uint *)*param_1,(uint *)*param_2,(uint *)&local_1c,(uint *)&local_24,param_5,
                 param_7);
  }
  if (local_6 != '\0') {
    FUN_00465d98();
  }
  if (local_5 != '\0') {
    FUN_00465d98();
  }
  FUN_004df94e(local_34);
  FUN_004df79e(local_2c);
  return iVar3;
}


