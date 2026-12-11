
/* ==== FUN_004038f4 @ 004038f4 ==== 
 * signature: undefined __stdcall FUN_004038f4(char param_1, int * param_2)
 * body: 004038f4-004039d5
 */

void FUN_004038f4(char param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  char cVar5;
  int *piVar6;
  
  cVar5 = '\0';
  iVar2 = param_2[4];
  if (iVar2 == 0) {
    piVar6 = *(int **)param_2[8];
  }
  else {
    uVar1 = *(ushort *)((int)param_2 + 0x1a);
    piVar6 = (int *)0x0;
    iVar3 = (short)uVar1 * 0x14 + iVar2;
    if (*(char *)(iVar3 + 0x552d) == '\n') {
      piVar6 = *(int **)(iVar3 + 0x5522);
    }
    cVar5 = '\0';
    if ((short)uVar1 < 0x80) {
      cVar5 = '\x01' - ((*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x546a + iVar2) &
                        1 << ((byte)uVar1 & 0x1f)) == 0);
    }
  }
  if ((piVar6 == (int *)0x0) || (cVar5 == '\0')) {
    puVar4 = FUN_004036b7(param_2);
    if (puVar4 != (uint *)0x0) {
      FUN_004034d6((int *)puVar4,cVar5 == '\0');
      if (*(char *)(*puVar4 + 8) != '\0') {
        *(char *)(*puVar4 + 8) = '\0';
        if (*(int *)(*puVar4 + 0x12) < 0) {
          FUN_00403e1c((int *)puVar4);
        }
        else {
          FUN_00403df7((int *)puVar4);
        }
      }
      if (*(short *)*puVar4 == 0) {
        FUN_00445333((int *)puVar4,param_1,(int)param_2);
      }
      else if (*(short *)*puVar4 == 1) {
        FUN_00442bd8((int *)puVar4,param_1,param_2);
      }
    }
  }
  else {
    FUN_004034d6(piVar6,0);
  }
  return;
}


