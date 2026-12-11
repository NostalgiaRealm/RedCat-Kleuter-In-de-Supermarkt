
/* ==== FUN_00485f26 @ 00485f26 ==== 
 * signature: undefined __stdcall FUN_00485f26(char param_1)
 * body: 00485f26-00486033
 */

void FUN_00485f26(char param_1)

{
  uint *puVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  byte local_114 [264];
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if ((short)DAT_00535d0a < 1) {
    FUN_004825fe(10);
  }
  else {
    piVar5 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    if (*piVar5 == 1) {
      *piVar5 = 0;
      puVar1 = (uint *)piVar5[1];
      sVar2 = FUN_00485bb2(puVar1);
      if (sVar2 < 0) {
        puVar3 = (undefined4 *)FUN_0049ce25(puVar1);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_004825fe(0x22);
          FUN_0050472d(puVar1);
          FUN_0050472d((uint *)0x0);
          return;
        }
        FUN_004830b6(puVar3,local_114);
        uVar4 = FUN_0049bdc4(local_114,(int *)&local_c,&local_6);
        if ((char)uVar4 == '\0') {
          local_6 = 3;
          local_c = (uint *)0x0;
        }
        sVar2 = FUN_00485c2c((int)local_c,local_6,(int)puVar1,(int)puVar3,param_1,0);
        if ((param_1 != '\0') &&
           (FUN_00485ee8((int)local_114,CONCAT22((short)((uint)puVar1 >> 0x10),sVar2)),
           (char)uVar4 != '\0')) {
          FUN_0049bdab(local_c,local_6,sVar2);
        }
      }
      else {
        FUN_0050472d(puVar1);
      }
      if (DAT_00535d8a == 0) {
        FUN_00483e1a((int *)0x0);
      }
    }
    else {
      FUN_004825fe(10);
    }
  }
  return;
}


