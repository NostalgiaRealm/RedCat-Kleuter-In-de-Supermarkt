
/* ==== FUN_00497a82 @ 00497a82 ==== 
 * signature: undefined __stdcall FUN_00497a82(ushort param_1, short * param_2)
 * body: 00497a82-00497bce
 */

void FUN_00497a82(ushort param_1,short *param_2)

{
  short *psVar1;
  uint *puVar2;
  short *psVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  cVar4 = FUN_00497a1b((short *)&param_1,'\x01');
  psVar3 = param_2;
  if (cVar4 != '\0') {
    psVar1 = (short *)((short)param_1 * 0x12 + 0xce + DAT_0052e5d8);
    *psVar1 = *param_2;
    *(undefined4 *)(psVar1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(psVar1 + 3) = *(undefined4 *)(param_2 + 3);
    if (param_2[2] < 1) {
      piVar5 = FUN_00435672((int)psVar1);
      *(int **)(psVar1 + 5) = piVar5;
      uVar7 = FUN_00435738((int)psVar1);
      *(undefined4 *)(psVar1 + 7) = uVar7;
    }
    else {
      piVar5 = FUN_00435672((int)psVar1);
      *(int **)(psVar1 + 5) = piVar5;
      iVar6 = FUN_00435738((int)psVar1);
      *(int *)(psVar1 + 7) = iVar6;
      if ((*(int *)(psVar1 + 5) == 0) && (iVar6 == 0)) {
        *psVar1 = 0;
        psVar1[2] = 0;
        return;
      }
      *psVar1 = -1;
    }
    if (4 < (short)param_1) {
      if ((*psVar3 == 0) && (psVar3[2] == 0)) {
        if ((short)param_1 < 0x80) {
          puVar2 = (uint *)(((short)(param_1 & 0xffe7) >> 3) + 0xbe + DAT_0052e5d8);
          *puVar2 = *puVar2 & ~(1 << ((byte)param_1 & 0x1f));
        }
      }
      else if ((short)param_1 < 0x80) {
        puVar2 = (uint *)(((short)(param_1 & 0xffe7) >> 3) + 0xbe + DAT_0052e5d8);
        *puVar2 = *puVar2 | 1 << ((byte)param_1 & 0x1f);
      }
      if ((((*(int *)(DAT_0052e5d8 + 0xbe) == 0) && (*(int *)(DAT_0052e5d8 + 0xc2) == 0)) &&
          (*(int *)(DAT_0052e5d8 + 0xc6) == 0)) && (*(int *)(DAT_0052e5d8 + 0xca) == 0)) {
        *(undefined1 *)(DAT_0052e5d8 + 0x9d9) = 0;
      }
      else {
        *(undefined1 *)(DAT_0052e5d8 + 0x9d9) = 1;
      }
    }
    FUN_004f97c1();
  }
  return;
}


