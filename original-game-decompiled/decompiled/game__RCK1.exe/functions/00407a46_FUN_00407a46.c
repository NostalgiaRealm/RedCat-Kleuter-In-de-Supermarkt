
/* ==== FUN_00407a46 @ 00407a46 ==== 
 * signature: undefined __stdcall FUN_00407a46(int * param_1)
 * body: 00407a46-00407bbc
 */

void FUN_00407a46(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = param_1[3];
  if (iVar4 == 0) {
    FUN_004e0172((undefined2 *)param_1[2],0,0,0,0);
  }
  else {
    local_8 = *(undefined4 *)(iVar4 + 0x2a);
    local_c = *(undefined4 *)(iVar4 + 0x26);
    if (*(char *)(iVar4 + 0x1b) != '\0') {
      uVar6 = (uint)local_8 >> 0x10;
      local_8 = CONCAT22((short)uVar6,*(short *)(iVar4 + 0x2e) + (short)local_c);
    }
    FUN_00407479(iVar4,param_1[5],&local_c,(short *)&local_c);
    FUN_004dedc3((short *)&local_c,*(short *)(*param_1 + 0xe) - local_c._2_2_,
                 *(short *)(*param_1 + 0xc) - (short)local_c);
    puVar5 = (undefined4 *)param_1[2];
    *puVar5 = local_c;
    puVar5[1] = local_8;
    iVar4 = param_1[5];
    if (iVar4 == 7) {
      piVar1 = param_1 + 4;
      if (*piVar1 != 0) {
        if ((*(char *)(param_1[3] + 0x1b) == '\x01') &&
           (uVar3 = *(ushort *)((int)param_1 + 0x1a), (short)uVar3 < 0x80)) {
          puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x544a + *piVar1);
          *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
        }
        if ((*(byte *)(param_1[3] + 0x31) & 1) != 0) {
          uVar3 = *(ushort *)((int)param_1 + 0x1a);
          if ((short)uVar3 < 0x80) {
            puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x544a + *piVar1);
            *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
          }
          uVar3 = *(ushort *)((int)param_1 + 0x1a);
          if ((short)uVar3 < 0x80) {
            puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x545a + *piVar1);
            *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
          }
        }
      }
    }
    else if ((((7 < iVar4) && (iVar4 < 0xb)) && (param_1[4] != 0)) &&
            (uVar3 = *(ushort *)((int)param_1 + 0x1a), (short)uVar3 < 0x80)) {
      puVar2 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x544a + param_1[4]);
      *puVar2 = *puVar2 | 1 << ((byte)uVar3 & 0x1f);
    }
  }
  return;
}


