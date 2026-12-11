
/* ==== FUN_0047a469 @ 0047a469 ==== 
 * signature: undefined __stdcall FUN_0047a469(undefined4 * param_1, undefined4 * param_2)
 * body: 0047a469-0047a5b5
 */

void FUN_0047a469(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  cVar1 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar2 = FUN_0048317b(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar3 = DAT_00535d06;
    puVar3[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
    DAT_00535d06 = 4;
  }
  DAT_00535d0a = (undefined4 *)param_1[1];
  cVar1 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar2 = FUN_0048317b(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar3 = DAT_00535d06;
    puVar3[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
    DAT_00535d06 = 4;
  }
  DAT_00535d0a = (undefined4 *)*param_1;
  cVar1 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar2 = FUN_0048317b(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
    *puVar3 = DAT_00535d06;
    puVar3[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
    DAT_00535d06 = 4;
  }
  DAT_00535d0a = (undefined4 *)&DAT_80000002;
  FUN_004792c7();
  if (DAT_00535d8a == 0) {
    *(undefined ***)*DAT_00535d0a = &PTR_FUN_0052a2c8;
    puVar3 = DAT_00535d0a;
    *param_2 = DAT_00535d06;
    param_2[1] = puVar3;
    FUN_0048252e();
  }
  return;
}


