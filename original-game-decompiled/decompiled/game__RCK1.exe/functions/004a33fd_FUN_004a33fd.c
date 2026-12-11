
/* ==== FUN_004a33fd @ 004a33fd ==== 
 * signature: undefined __stdcall FUN_004a33fd(int param_1, int * param_2)
 * body: 004a33fd-004a34c4
 */

void FUN_004a33fd(int param_1,int *param_2)

{
  short *psVar1;
  short *psVar2;
  uint *puVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  
  cVar5 = FUN_004a3128(param_1,(int)param_2);
  if (cVar5 != '\0') {
    puVar3 = *(uint **)(param_1 + 4);
    FUN_005050ac(puVar3);
    uVar4 = *puVar3;
    psVar1 = (short *)(uVar4 + 0x32);
    *psVar1 = *(char *)(uVar4 + 0x20) + 0x80;
    psVar2 = (short *)(uVar4 + 0x34);
    *psVar2 = *(char *)(uVar4 + 0x21) + 0x80;
    if (*psVar1 < 1) {
      *psVar1 = 1;
    }
    if (*(short *)(*param_2 + 6) <= *psVar2) {
      *psVar2 = *(short *)(*param_2 + 6) + -1;
    }
    *(undefined1 *)(uVar4 + 0x16) = 0;
    *(undefined1 *)(uVar4 + 0x17) = 0;
    if ((*(byte *)(uVar4 + 0x1f) & 0x10) == 0) {
      sVar6 = ((*psVar2 - *psVar1) + 1) * *(short *)(uVar4 + 0x24);
      *(short *)(param_1 + 0x10) = sVar6;
      *(short *)(uVar4 + 2) = sVar6;
    }
    else {
      *(short *)(uVar4 + 2) = *psVar2 - *psVar1;
      *(short *)(param_1 + 0x10) = *(short *)(uVar4 + 0x24) * (*psVar2 - *psVar1) * 2;
      *(undefined1 *)(uVar4 + 0x16) = 1;
    }
    if ((*(byte *)(uVar4 + 0x1f) & 4) != 0) {
      *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(uVar4 + 0x22);
    }
    FUN_005050d2(puVar3);
  }
  return;
}


