
/* ==== FUN_004888ad @ 004888ad ==== 
 * signature: undefined __stdcall FUN_004888ad(int * param_1, undefined4 param_2)
 * body: 004888ad-00488a2f
 */

void FUN_004888ad(int *param_1,undefined4 param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_10;
  uint *local_c;
  int local_8;
  
  if (param_1 != (int *)0x0) {
    local_8 = 0;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
    iVar3 = FUN_004793fe(param_1);
    if (0 < iVar3) {
      do {
        if (*(int *)(*param_1 + 4) < 2) break;
        FUN_004793d4(param_1,local_8,&local_10);
        if (local_10 == 6) {
          cVar2 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar4 = FUN_0048317b(8);
            cVar2 = (char)uVar4;
          }
          if (cVar2 != '\0') {
            piVar5 = (int *)(*DAT_00535cfa + DAT_00535d02);
            *piVar5 = DAT_00535d06;
            piVar5[1] = (int)DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
          }
          DAT_00535d06 = local_10;
          DAT_00535d0a = local_c;
          cVar2 = '\x01';
          if (DAT_00535cfe <= DAT_00535d02 + 8) {
            uVar4 = FUN_0048317b(8);
            cVar2 = (char)uVar4;
          }
          if (cVar2 != '\0') {
            piVar5 = (int *)(*DAT_00535cfa + DAT_00535d02);
            *piVar5 = DAT_00535d06;
            piVar5[1] = (int)DAT_00535d0a;
            DAT_00535d02 = DAT_00535d02 + 8;
            DAT_00535d06 = 4;
          }
          sVar1 = DAT_00535d86;
          DAT_00535d0a = (uint *)0x1;
          cVar2 = (**(code **)(*(int *)*local_c + 4))(local_c,param_2);
          if (cVar2 == '\0') {
            FUN_0048252e();
            FUN_00483490();
            sVar1 = DAT_00535d86;
          }
          else if ((DAT_00535d86 == 2) && (FUN_004813f8(2,0,0), DAT_00535d86 == 8)) break;
        }
        else {
          FUN_004834fe(local_10,local_c);
          sVar1 = DAT_00535d86;
        }
        DAT_00535d86 = sVar1;
        local_8 = local_8 + 1;
        iVar3 = FUN_004793fe(param_1);
      } while (local_8 < iVar3);
    }
    FUN_004834db(param_1);
  }
  return;
}


