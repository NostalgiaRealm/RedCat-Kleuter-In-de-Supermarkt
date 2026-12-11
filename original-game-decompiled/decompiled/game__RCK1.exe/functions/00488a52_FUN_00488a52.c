
/* ==== FUN_00488a52 @ 00488a52 ==== 
 * signature: undefined __stdcall FUN_00488a52(int * param_1, int param_2)
 * body: 00488a52-00488c14
 */

void FUN_00488a52(int *param_1,int param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int local_c;
  uint *local_8;
  
  if (param_1 != (int *)0x0) {
    iVar3 = FUN_004793fe(param_1);
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        FUN_004793d4(param_1,iVar6,&local_c);
        if (local_c == 6) {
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
          DAT_00535d06 = local_c;
          DAT_00535d0a = local_8;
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
          DAT_00535d0a = (uint *)param_2;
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
          DAT_00535d0a = (uint *)0x2;
          cVar2 = (**(code **)(*(int *)*local_8 + 4))(local_8,0x1de);
          if (cVar2 == '\0') {
            FUN_0048252e();
            FUN_0048252e();
            FUN_00483490();
            sVar1 = DAT_00535d86;
          }
          else if ((DAT_00535d86 == 2) && (FUN_004813f8(2,0,0), DAT_00535d86 == 8)) {
            return;
          }
        }
        else {
          FUN_004834fe(local_c,local_8);
          sVar1 = DAT_00535d86;
        }
        DAT_00535d86 = sVar1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
  }
  return;
}


