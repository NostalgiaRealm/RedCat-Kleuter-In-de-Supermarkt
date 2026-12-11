
/* ==== FUN_0047c424 @ 0047c424 ==== 
 * signature: undefined1 __stdcall FUN_0047c424(undefined4 * param_1, char param_2, short param_3, undefined4 * param_4)
 * body: 0047c424-0047c665
 */

undefined1 FUN_0047c424(undefined4 *param_1,char param_2,short param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  cVar2 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar4 = FUN_0048317b(8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 != '\0') {
    puVar5 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar5 = DAT_00535d06;
    puVar5[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  DAT_00535d06 = 6;
  DAT_00535d0a = param_1;
  FUN_0048353d(&DAT_00535d06);
  cVar2 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar4 = FUN_0048317b(8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 != '\0') {
    puVar5 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar5 = DAT_00535d06;
    puVar5[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  DAT_00535d0a = (undefined4 *)(int)param_3;
  DAT_00535d06 = 8;
  if (param_2 == '\0') {
    cVar2 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar4 = FUN_0048317b(8);
      cVar2 = (char)uVar4;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar5 = DAT_00535d06;
      puVar5[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = 4;
    DAT_00535d0a = (undefined4 *)&DAT_80000002;
    uVar3 = (**(code **)(*(int *)*param_1 + 4))(param_1,0x177);
    puVar1 = (undefined1 *)DAT_00535d0a;
    if (DAT_00535d8a == 0) {
      *param_4 = DAT_00535d06;
      param_4[1] = puVar1;
      FUN_0048252e();
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    cVar2 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar4 = FUN_0048317b(8);
      cVar2 = (char)uVar4;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar5 = DAT_00535d06;
      puVar5[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = *param_4;
    DAT_00535d0a = (undefined4 *)param_4[1];
    FUN_0048353d(&DAT_00535d06);
    cVar2 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar4 = FUN_0048317b(8);
      cVar2 = (char)uVar4;
    }
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar5 = DAT_00535d06;
      puVar5[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = 4;
    DAT_00535d0a = (undefined4 *)0x3;
    uVar3 = (**(code **)(*(int *)*param_1 + 4))(param_1,0x17e);
  }
  return uVar3;
}


