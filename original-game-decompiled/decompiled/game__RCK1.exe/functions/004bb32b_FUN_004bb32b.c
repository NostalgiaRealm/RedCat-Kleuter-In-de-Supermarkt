
/* ==== FUN_004bb32b @ 004bb32b ==== 
 * signature: uint __stdcall FUN_004bb32b(int * param_1)
 * body: 004bb32b-004bb3bc
 */

uint FUN_004bb32b(int *param_1)

{
  int *piVar1;
  short *psVar2;
  byte bVar3;
  short sVar4;
  undefined4 in_EAX;
  undefined2 uVar8;
  undefined2 extraout_var;
  uint uVar5;
  size_t sVar7;
  short sVar9;
  undefined4 uVar6;
  
  uVar8 = (undefined2)((uint)in_EAX >> 0x10);
  if (*param_1 != 0x50415448) {
    FUN_004bc169(param_1,(byte *)0x0,2,0x104);
    uVar8 = extraout_var;
  }
  piVar1 = param_1 + 2;
  sVar4 = (short)*piVar1;
  if (sVar4 < 1) {
    uVar5 = CONCAT22(uVar8,sVar4) & 0xffffff00;
  }
  else {
    sVar4 = sVar4 + -1;
    uVar6 = CONCAT22(uVar8,sVar4);
    *(short *)piVar1 = sVar4;
    if (sVar4 == 0) {
      *(undefined2 *)((int)param_1 + 10) = 0;
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      *(undefined2 *)((int)param_1 + 0xe) = 0;
      *(undefined1 *)((int)param_1 + 0x12) = 0;
    }
    else {
      sVar9 = 1;
      psVar2 = (short *)((int)param_1 + 0xe);
      *psVar2 = 0;
      if (1 < sVar4) {
        do {
          bVar3 = *(byte *)(*psVar2 + 0x12 + (int)param_1);
          if (bVar3 == 0xff) {
            sVar7 = _strlen((char *)((int)param_1 + *psVar2 + 0x13));
          }
          else {
            sVar7 = (size_t)bVar3;
          }
          sVar4 = (short)sVar7 + 1;
          uVar6 = CONCAT22((short)(sVar7 >> 0x10),sVar4);
          sVar9 = sVar9 + 1;
          *psVar2 = *psVar2 + sVar4;
        } while (sVar9 < (short)*piVar1);
      }
    }
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5;
}


