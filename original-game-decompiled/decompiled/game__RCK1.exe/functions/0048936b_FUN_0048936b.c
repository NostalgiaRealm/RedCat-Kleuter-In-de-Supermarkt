
/* ==== FUN_0048936b @ 0048936b ==== 
 * signature: undefined __stdcall FUN_0048936b(void)
 * body: 0048936b-00489473
 */

void FUN_0048936b(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  byte local_120 [264];
  int local_18;
  int local_10;
  int local_c;
  short local_8;
  short local_6;
  
  uVar3 = FUN_00490eca(7);
  if (uVar3 == 0) {
LAB_0048942f:
    FUN_00483e1a((int *)0x0);
  }
  else {
    if ((short)DAT_00535d0a < 1) {
      sVar7 = 0x15;
    }
    else {
      piVar5 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
      local_18 = *piVar5;
      puVar1 = (undefined4 *)piVar5[1];
      if (local_18 == 4) {
        local_8 = (short)((uint)puVar1 >> 0x10);
        if (local_8 == 0) {
          local_8 = 1;
        }
        local_6 = (short)puVar1;
        if (local_6 == 0) {
          local_8 = 0;
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          if (local_6 < 0) {
            local_6 = local_6 + 1;
          }
LAB_004893f0:
          local_10 = 1;
          local_c = 0x1c;
          uVar4 = FUN_00483f60(2,4,&local_c);
          if ((char)uVar4 == '\0') {
            return;
          }
          uVar4 = FUN_00483f60(3,4,&local_10);
          iVar6 = local_c;
          iVar8 = local_10;
          if ((char)uVar4 == '\0') {
            return;
          }
        }
        FUN_00495cf3(&local_8,(char)iVar6,(short)iVar8);
        goto LAB_0048942f;
      }
      if (local_18 == 1) {
        FUN_004830b6(puVar1,local_120);
        local_8 = 0;
        cVar2 = FUN_00495b4d(local_120,&local_8);
        if (cVar2 != '\0') goto LAB_004893f0;
        sVar7 = 0x2c;
      }
      else {
        sVar7 = 0x13;
      }
    }
    FUN_004825fe(sVar7);
  }
  return;
}


