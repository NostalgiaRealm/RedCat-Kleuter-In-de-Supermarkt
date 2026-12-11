
/* ==== FUN_004029fc @ 004029fc ==== 
 * signature: undefined __stdcall FUN_004029fc(undefined4 param_1, char param_2)
 * body: 004029fc-00402a86
 */

void FUN_004029fc(undefined4 param_1,char param_2)

{
  short *psVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  short sVar8;
  
  iVar2 = DAT_0052f752;
  sVar8 = 6;
  do {
    iVar4 = sVar8 * 0x14 + iVar2;
    piVar7 = (int *)0x0;
    if (*(char *)(iVar4 + 0x552d) == '\n') {
      piVar7 = *(int **)(iVar4 + 0x5522);
    }
    if ((((piVar7 != (int *)0x0) && (psVar1 = (short *)*piVar7, psVar1[1] == (short)param_1)) &&
        (psVar1[2] == param_1._2_2_)) && (param_2 != '\0')) {
      if (*psVar1 == 0) {
        uVar5 = FUN_00444763(piVar7);
        cVar3 = (char)uVar5;
LAB_00402a65:
        cVar3 = cVar3 == '\0';
      }
      else {
        cVar3 = param_2;
        if (*psVar1 == 1) {
          uVar6 = FUN_00442959(piVar7);
          cVar3 = (char)uVar6;
          goto LAB_00402a65;
        }
      }
      if (cVar3 != '\0') {
        FUN_00439c55(iVar2,sVar8,10);
      }
    }
    sVar8 = sVar8 + 1;
    if (0x7d < sVar8) {
      return;
    }
  } while( true );
}


