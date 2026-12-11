
/* ==== FUN_00406e3c @ 00406e3c ==== 
 * signature: undefined __stdcall FUN_00406e3c(int * param_1)
 * body: 00406e3c-00406f0a
 */

void FUN_00406e3c(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  
  sVar7 = 0;
  iVar6 = param_1[3];
  if (iVar6 == 0) {
    if ((short)param_1[6] != 0xc) {
      return;
    }
    sVar4 = 0;
    sVar5 = 0;
    sVar8 = 0;
  }
  else {
    if (*(char *)(iVar6 + 0xe) != '\x05') {
      return;
    }
    piVar1 = *(int **)(iVar6 + 0x14);
    sVar7 = (short)param_1[6];
    if (sVar7 < 0) {
      return;
    }
    if (sVar7 < 2) {
      if (DAT_00532b38 != '\0') {
        FUN_00435a1b();
      }
      if (piVar1 == (int *)0x0) {
        return;
      }
      iVar6 = FUN_00504d10((int)piVar1);
      cVar3 = FUN_004c00eb(iVar6 * 2,1);
      if (cVar3 == '\0') {
        return;
      }
      FUN_004a2fc1();
      FUN_00441bab(piVar1,(short *)param_1[2]);
      return;
    }
    if (sVar7 != 0xc) {
      return;
    }
    iVar6 = *param_1;
    if ((piVar1 != (int *)0x0) && ((*(byte *)(iVar6 + 1) & 0x80) == 0)) {
      iVar2 = *piVar1;
      *(short *)(iVar6 + 0x12) = *(short *)(iVar2 + 8) - *(short *)(iVar2 + 4);
      *(short *)(iVar6 + 0x10) = *(short *)(iVar2 + 6) - *(short *)(iVar2 + 2);
    }
    sVar8 = *(short *)(iVar6 + 0xc);
    sVar7 = *(short *)(iVar6 + 0xe);
    sVar4 = *(short *)(iVar6 + 0x10) + sVar8;
    sVar5 = *(short *)(iVar6 + 0x12) + sVar7;
  }
  FUN_004e0172((undefined2 *)param_1[2],sVar7,sVar8,sVar5,sVar4);
  return;
}


