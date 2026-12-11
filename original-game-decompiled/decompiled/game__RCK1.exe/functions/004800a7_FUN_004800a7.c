
/* ==== FUN_004800a7 @ 004800a7 ==== 
 * signature: undefined __stdcall FUN_004800a7(void)
 * body: 004800a7-004801c6
 */

void FUN_004800a7(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar3 = FUN_0048317b(0x10);
  puVar1 = DAT_00535d0a;
  if ((char)uVar3 != '\0') {
    if (DAT_00535d06 == 6) {
      DAT_00535d0a = DAT_00535d9c;
      DAT_00535d9c = puVar1;
      cVar2 = '\x01';
      if (DAT_00535cfe <= (int)(DAT_00535d02 + 2)) {
        uVar3 = FUN_0048317b(8);
        cVar2 = (char)uVar3;
      }
      puVar5 = DAT_00535d0a;
      if (cVar2 != '\0') {
        piVar4 = (int *)(*DAT_00535cfa + (int)DAT_00535d02);
        *piVar4 = DAT_00535d06;
        piVar4[1] = (int)puVar5;
        DAT_00535d02 = DAT_00535d02 + 2;
        DAT_00535d06 = 4;
      }
      DAT_00535d0a = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x1c))(puVar1);
      DAT_00535d06 = 4;
      cVar2 = '\x01';
      if (DAT_00535cfe <= (int)(DAT_00535d02 + 2)) {
        uVar3 = FUN_0048317b(8);
        cVar2 = (char)uVar3;
      }
      if (cVar2 != '\0') {
        puVar5 = (undefined4 *)(*DAT_00535cfa + (int)DAT_00535d02);
        *puVar5 = DAT_00535d06;
        puVar5[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 2;
      }
      DAT_00535d0a = DAT_00535da0;
      DAT_00535da0 = DAT_00535d02;
      DAT_00535d06 = 4;
      DAT_00535d9c = puVar1;
    }
    else {
      FUN_004825bf(0x38);
    }
  }
  return;
}


