
/* ==== FUN_004d7f9d @ 004d7f9d ==== 
 * signature: undefined __stdcall FUN_004d7f9d(byte param_1, short * param_2)
 * body: 004d7f9d-004d8176
 */

void FUN_004d7f9d(byte param_1,short *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined2 extraout_var_01;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  short local_6;
  
  if (((*(int *)(DAT_00537970 + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 8), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_004d8177)) {
    (*pcVar1)(param_1,param_2);
    return;
  }
  if (param_2[2] <= *param_2) {
    return;
  }
  if (param_2[3] <= param_2[1]) {
    return;
  }
  if ((((*(short *)(DAT_00537970 + 0x42) < 0) || (*(int *)(DAT_0052bef4 + 0x126) == 0)) ||
      ((*(int *)(DAT_0052bef4 + 0x102) != 0 || (*(int *)(DAT_0052bef4 + 0x106) != 0)))) &&
     (param_1 != 0)) goto LAB_004d80ec;
  FUN_0040d016(param_2,&local_18);
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dbbfa(&local_18);
  }
  FUN_0040d03b(&local_18,(undefined2 *)&local_20);
  iVar3 = FUN_0040eba0();
  if (iVar3 == 0) {
    iVar3 = FUN_004ca169(param_1);
    iVar4 = 1;
    if (iVar3 == 0) goto LAB_004d806b;
  }
  else {
LAB_004d806b:
    iVar4 = 0;
  }
  FUN_004c9f73(local_20,local_1c,param_1,iVar4);
  bVar2 = true;
  if (param_1 == 0) {
    FUN_004d7c66(param_2,local_18,local_14,local_10,local_c);
    bVar2 = false;
    uVar6 = extraout_var_01;
LAB_004d80ad:
    uVar5 = CONCAT22(uVar6,local_6);
  }
  else if (param_1 == 1) {
    uVar5 = CONCAT22(extraout_var_00,*(undefined2 *)(DAT_0052bef4 + 0x3e));
    local_6 = 0;
  }
  else if (param_1 == 2) {
    uVar5 = CONCAT22(extraout_var_00,0xd);
    local_6 = 1;
  }
  else if (param_1 == 3) {
    uVar5 = CONCAT22(extraout_var_00,6);
    local_6 = -1;
  }
  else {
    uVar6 = extraout_var_00;
    if (param_1 != 4) goto LAB_004d80ad;
    uVar5 = CONCAT22(extraout_var_00,0xd);
    local_6 = 2;
  }
  if (bVar2) {
    FUN_004d7a76((short)uVar5,local_6,local_18,local_14,local_10,local_c);
    uVar5 = extraout_EDX;
  }
  if (DAT_0052b870 != 0) {
    FUN_004c9cf8(CONCAT22((short)((uint)uVar5 >> 0x10),*(undefined2 *)(DAT_00537970 + 0x38)),
                 (uint)(param_1 != 0));
  }
LAB_004d80ec:
  if (((*(int *)(DAT_00537970 + 0x5c) != 0) && (*(int *)(DAT_00537970 + 0x60) == 0)) &&
     (iVar3 = FUN_004d65ef(), iVar3 != 0)) {
    FUN_004d67b2((ushort)param_1);
    FUN_004d6460(CONCAT22(extraout_var,(ushort)(param_1 | 0x30)),(undefined4 *)param_2);
  }
  return;
}


