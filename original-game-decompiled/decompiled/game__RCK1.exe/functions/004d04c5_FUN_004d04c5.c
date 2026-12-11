
/* ==== FUN_004d04c5 @ 004d04c5 ==== 
 * signature: short __stdcall FUN_004d04c5(short param_1, short param_2, short param_3, short param_4, short param_5, short param_6)
 * body: 004d04c5-004d061d
 */

short FUN_004d04c5(short param_1,short param_2,short param_3,short param_4,short param_5,
                  short param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short local_6;
  
  sVar5 = param_3 - param_1;
  sVar6 = param_4 - param_2;
  if (sVar5 < 1) {
    sVar7 = 6;
    if (sVar5 < 0) {
      sVar7 = 3;
    }
  }
  else {
    sVar7 = 0;
  }
  sVar2 = 0;
  if ((sVar6 < 1) && (sVar2 = 2, sVar6 < 0)) {
    sVar2 = 1;
  }
  if ((short)(param_5 - param_3) < 1) {
    sVar3 = 6;
    if ((short)(param_5 - param_3) < 0) {
      sVar3 = 3;
    }
  }
  else {
    sVar3 = 0;
  }
  if ((short)(param_6 - param_4) < 1) {
    sVar1 = 2;
    if ((short)(param_6 - param_4) < 0) {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 0;
  }
  if (sVar5 < 1) {
LAB_004d055e:
    if (0 < sVar6) {
      uVar4 = 1;
      goto LAB_004d057b;
    }
    if ((sVar5 < 0) && (uVar4 = 2, sVar6 < 1)) goto LAB_004d057b;
  }
  else {
    if (-1 < sVar6) {
      uVar4 = 0;
      goto LAB_004d057b;
    }
    if (sVar5 < 1) goto LAB_004d055e;
  }
  uVar4 = 3;
LAB_004d057b:
  sVar5 = *(short *)(&DAT_0052bb50 + ((int)(short)(sVar1 + sVar3) + (short)(sVar7 + sVar2) * 8) * 2)
  ;
  if (sVar5 == 1) {
    local_6 = FUN_004d045d(param_3,param_4,uVar4,uVar4);
  }
  else if (sVar5 == 2) {
    local_6 = FUN_004d045d(param_3,param_4,uVar4 + 3,uVar4 + 3);
  }
  else if (sVar5 == 3) {
    local_6 = FUN_004d045d(param_3,param_4,uVar4,uVar4 + 1);
  }
  else if (sVar5 == 4) {
    local_6 = FUN_004d045d(param_3,param_4,uVar4,uVar4 + 2);
  }
  else if (sVar5 == 5) {
    local_6 = FUN_004d045d(param_3,param_4,uVar4,uVar4 + 3);
  }
  else if (sVar5 == 6) {
    local_6 = 0;
  }
  return local_6;
}


