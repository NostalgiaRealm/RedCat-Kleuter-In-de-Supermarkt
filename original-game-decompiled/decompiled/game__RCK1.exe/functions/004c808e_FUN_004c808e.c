
/* ==== FUN_004c808e @ 004c808e ==== 
 * signature: undefined4 __stdcall FUN_004c808e(int param_1)
 * body: 004c808e-004c812d
 */

undefined4 FUN_004c808e(int param_1)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  ushort *puVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  piVar1 = *(int **)(param_1 + 0x2a);
  sVar3 = *(short *)(param_1 + 0x20);
  if (sVar3 == 1) {
    sVar3 = 2;
  }
  else if (sVar3 == 2) {
    sVar3 = 4;
  }
  else if (sVar3 == 4) {
    sVar3 = 0x10;
  }
  else {
    if (sVar3 != 8) {
      return 0;
    }
    sVar3 = 0x100;
  }
  DAT_00537b3c = FUN_004a8c7f((int)sVar3);
  if (DAT_00537b3c != (ushort *)0x0) {
    _memset(DAT_00537b3c,0xff,(int)sVar3);
    iVar2 = *piVar1;
    sVar3 = *(short *)(iVar2 + 6);
    puVar4 = DAT_00537b3c;
    if (0 < sVar3) {
      do {
        if (((*(short *)(iVar2 + 10) == -1) && (*(short *)(iVar2 + 0xc) == -1)) &&
           (*(short *)(iVar2 + 0xe) == -1)) {
          *(undefined1 *)puVar4 = 0;
        }
        sVar3 = sVar3 + -1;
        puVar4 = (ushort *)((int)puVar4 + 1);
        iVar2 = iVar2 + 8;
      } while (sVar3 != 0);
    }
    uVar5 = 1;
  }
  return uVar5;
}


