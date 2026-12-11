
/* ==== FUN_004e0c64 @ 004e0c64 ==== 
 * signature: undefined __stdcall FUN_004e0c64(int * param_1, int * param_2)
 * body: 004e0c64-004e0d2c
 */

void FUN_004e0c64(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *unaff_ESI;
  int *piVar4;
  int *piVar5;
  byte local_100c [4040];
  undefined4 uStackY_44;
  
  FUN_00510f20();
  bVar1 = false;
  if (param_1 != (int *)0x0) {
    if ((short)param_1[1] == 4) {
      cVar2 = FUN_004e08aa((int)param_1);
      if (cVar2 != '\0') {
        iVar3 = (**(code **)(*(int *)param_1[0x47] + 0x44))();
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*unaff_ESI + 0x14))();
          (**(code **)(*unaff_ESI + 8))();
          if (iVar3 == 0) {
            FUN_004b9df2((char *)local_100c,local_100c,0x1000);
            uStackY_44 = 0x4e0d04;
            FUN_004bc169(param_2,local_100c,4,0x104);
            piVar4 = param_2;
            piVar5 = param_1;
            for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
              *piVar5 = *piVar4;
              piVar4 = piVar4 + 1;
              piVar5 = piVar5 + 1;
            }
            bVar1 = true;
          }
        }
      }
    }
    if (!bVar1) {
      for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_2 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      }
    }
  }
  return;
}


