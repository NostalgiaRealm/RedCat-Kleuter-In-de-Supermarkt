
/* ==== FUN_00406a5f @ 00406a5f ==== 
 * signature: undefined __stdcall FUN_00406a5f(int param_1, undefined4 * param_2, short param_3, short param_4, short param_5, char param_6)
 * body: 00406a5f-00406bf7
 */

void FUN_00406a5f(int param_1,undefined4 *param_2,short param_3,short param_4,short param_5,
                 char param_6)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined *puVar6;
  short local_14;
  short sStack_12;
  undefined4 local_10;
  short local_c;
  short sStack_a;
  undefined4 local_8;
  
  local_10 = param_2[1];
  local_14 = (short)*param_2;
  sStack_12 = (short)((uint)*param_2 >> 0x10);
  if ((param_4 == 0x10) || (param_4 == 0x11)) {
    param_4 = 8;
  }
  FUN_004df36e(param_4);
  local_c = local_14;
  sStack_a = sStack_12;
  sVar5 = param_3 + -1;
  local_8 = local_10;
  if (param_3 < 2) goto switchD_00406af2_caseD_5;
  if (param_6 == '\0') {
    if ((param_1 < 0xc) || (0xe < param_1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      puVar6 = &DAT_0052dff2;
      goto LAB_00406ad7;
    }
  }
  else {
    puVar6 = &DAT_0052dfea;
LAB_00406ad7:
    FUN_004df3f4(puVar6);
  }
  FUN_004df4d8(sVar5,sVar5);
  switch(param_1) {
  case 2:
  case 0xc:
    FUN_004d81b8(&local_c);
    break;
  case 3:
  case 0xd:
    FUN_004d9761(&local_c,0x18,0x18);
    break;
  case 4:
  case 0xe:
    if ((sVar5 == 1) && (param_1 == 4)) {
      FUN_004df4d8(2,2);
    }
    FUN_004d5c71(&local_c);
    break;
  case 5:
    sVar4 = (short)local_8 - sVar5;
    sVar3 = local_c;
    sVar2 = sVar4;
    goto joined_r0x00406b74;
  case 6:
    sVar3 = (short)local_8 - sVar5;
    sVar4 = local_c;
    sVar2 = (short)local_8 - sVar5;
joined_r0x00406b74:
    if ((local_c < sVar2) && (sVar2 = local_8._2_2_ - sVar5, sStack_a < sVar2)) {
      FUN_004ded2f(sStack_a,sVar3);
      FUN_004deb38(sVar2,sVar4);
    }
    else {
      FUN_004d81ce(&local_c);
    }
  }
switchD_00406af2_caseD_5:
  if (0 < param_5) {
    FUN_004363be(param_5);
    if (0 < sVar5) {
      FUN_004de4dd(&local_14,sVar5,sVar5);
    }
    if (param_1 == 2) {
      FUN_004d81ce(&local_14);
    }
    else if (param_1 == 3) {
      FUN_004d977f(&local_14,0x10,0x10);
    }
    else if (param_1 == 4) {
      FUN_004d5c87(&local_14);
    }
  }
  FUN_004df3d8();
  return;
}


