
/* ==== FUN_00490280 @ 00490280 ==== 
 * signature: undefined __stdcall FUN_00490280(undefined4 * param_1, short * param_2)
 * body: 00490280-004903fc
 */

void FUN_00490280(undefined4 *param_1,short *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sVar5;
  
  if (param_2[2] < 1) {
    *param_1 = 4;
    param_1[1] = (int)*param_2;
  }
  else {
    sVar5 = 1;
    cVar2 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar3 = FUN_0048317b(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar4 = DAT_00535d06;
      puVar4[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = 4;
    DAT_00535d0a = CONCAT22(param_2[1],param_2[2]);
    if (0 < param_2[4]) {
      cVar2 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar3 = FUN_0048317b(8);
        cVar2 = (char)uVar3;
      }
      if (cVar2 != '\0') {
        puVar4 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
        *puVar4 = DAT_00535d06;
        puVar4[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      sVar5 = 2;
      DAT_00535d0a = CONCAT22(param_2[3],param_2[4]);
    }
    DAT_00535d06 = 4;
    cVar2 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar3 = FUN_0048317b(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar4 = DAT_00535d06;
      puVar4[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = 4;
    DAT_00535d0a = (int)sVar5 | 0x80000000;
    FUN_004792c7();
    uVar1 = DAT_00535d0a;
    *param_1 = DAT_00535d06;
    param_1[1] = uVar1;
    FUN_0048252e();
  }
  return;
}


