
/* ==== FUN_004915e2 @ 004915e2 ==== 
 * signature: undefined1 __stdcall FUN_004915e2(undefined4 param_1, int param_2, ushort param_3, uint param_4, undefined4 * param_5, undefined4 * param_6, int * param_7)
 * body: 004915e2-00491783
 */

undefined1
FUN_004915e2(undefined4 param_1,int param_2,ushort param_3,uint param_4,undefined4 *param_5,
            undefined4 *param_6,int *param_7)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  short local_6;
  
  uVar3 = 0;
  *param_7 = 0;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar6 = param_4;
    if (0 < (int)param_4) {
      do {
        cVar4 = '\x01';
        if (DAT_00535cfe <= DAT_00535d02 + 8) {
          uVar5 = FUN_0048317b(8);
          cVar4 = (char)uVar5;
        }
        if (cVar4 != '\0') {
          puVar7 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
          *puVar7 = DAT_00535d06;
          puVar7[1] = DAT_00535d0a;
          DAT_00535d02 = DAT_00535d02 + 8;
        }
        DAT_00535d06 = *param_5;
        DAT_00535d0a = param_5[1];
        param_5 = param_5 + 2;
        FUN_0048353d(&DAT_00535d06);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    cVar4 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar5 = FUN_0048317b(8);
      cVar4 = (char)uVar5;
    }
    if (cVar4 != '\0') {
      puVar7 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar7 = DAT_00535d06;
      puVar7[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
      DAT_00535d06 = 4;
    }
    sVar2 = DAT_00535d86;
    sVar1 = DAT_00535d44;
    DAT_00535d0a = param_4;
    if (param_6 != (undefined4 *)0x0) {
      DAT_00535d0a = param_4 | 0x80000000;
    }
    uVar5 = FUN_00480c31((short)param_2 + -1,param_3);
    if ((char)uVar5 == '\0') {
      if (-1 < (int)param_4) {
        iVar8 = param_4 + 1;
        do {
          FUN_00483490();
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    else {
      uVar3 = 1;
      if (DAT_00535d86 == 2) {
        uVar6 = FUN_00490e21(2,0,0,&local_6);
        uVar3 = (undefined1)uVar6;
        if (local_6 == 8) {
          *param_7 = (int)DAT_00535d8a;
        }
      }
      uVar6 = DAT_00535d0a;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = DAT_00535d06;
        param_6[1] = uVar6;
        FUN_0048252e();
      }
    }
    DAT_00535d86 = sVar2;
    FUN_00483b0c(sVar1);
  }
  return uVar3;
}


