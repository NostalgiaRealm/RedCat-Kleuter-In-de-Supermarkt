
/* ==== FUN_00439397 @ 00439397 ==== 
 * signature: undefined __stdcall FUN_00439397(char param_1, undefined4 param_2, short param_3, undefined4 * param_4, int param_5)
 * body: 00439397-004394ba
 */

void FUN_00439397(char param_1,undefined4 param_2,short param_3,undefined4 *param_4,int param_5)

{
  char cVar1;
  short sVar2;
  ushort *puVar3;
  short sVar4;
  undefined4 local_14 [4];
  
  sVar4 = 1;
  if (0 < param_3) {
    while (cVar1 = FUN_004387e1('\x01'), cVar1 == '\0') {
      FUN_00459022(0x40,local_14);
      cVar1 = FUN_004387e1('\x01');
      if (cVar1 != '\0') {
        return;
      }
      sVar2 = FUN_004c1fd4();
      if (sVar2 != 0) {
        return;
      }
      if (param_1 == '\x01') {
        puVar3 = FUN_004c2eb9(DAT_0052f6f0,(ushort *)0x0);
        *param_4 = puVar3;
      }
      sVar2 = FUN_004c1fd4();
      if (sVar2 != 0) {
        return;
      }
      FUN_004c36c4((undefined2 *)*param_4,0);
      sVar2 = FUN_004c1fd4();
      if ((sVar2 == 0) && (cVar1 = FUN_004387e1('\x01'), cVar1 == '\0')) {
        if (*(short *)(param_5 + 0x36) == 0x1a) {
          FUN_005050ac(DAT_0052f6ec);
          FUN_00439251(*DAT_0052f6ec,'\0');
          FUN_005050d2(DAT_0052f6ec);
        }
        if (*(char *)(*DAT_0052f6ec + 0x46) == '\x01') {
          sVar4 = param_3;
        }
      }
      FUN_004c36d6();
      if (param_1 == '\x01') {
        FUN_004c32b9((undefined *)*param_4);
        sVar2 = FUN_004c1fd4();
        if (sVar2 == 0) {
          FUN_004c2023();
        }
      }
      sVar2 = FUN_004c1fd4();
      if (sVar2 != 0) {
        return;
      }
      sVar4 = sVar4 + 1;
      if (param_3 < sVar4) {
        return;
      }
    }
  }
  return;
}


