
/* ==== FUN_004a6474 @ 004a6474 ==== 
 * signature: undefined __stdcall FUN_004a6474(int param_1, int param_2, uint * param_3)
 * body: 004a6474-004a6510
 */

void FUN_004a6474(int param_1,int param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  ushort uVar5;
  uint local_14 [4];
  
  local_14[0] = 0;
  uVar5 = 6;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  do {
    iVar4 = (short)uVar5 * 0x18;
    piVar1 = (int *)(iVar4 + param_2);
    piVar2 = (int *)(iVar4 + param_1);
    if (((((piVar1[3] != *(int *)(iVar4 + 0xc + param_1)) || (*piVar1 != *piVar2)) ||
         (piVar1[1] != piVar2[1])) ||
        (((piVar1[4] != piVar2[4] ||
          (*(char *)((int)piVar1 + 0x15) != *(char *)((int)piVar2 + 0x15))) ||
         (((*(byte *)((int)piVar2 + 0x16) ^ *(byte *)((int)piVar1 + 0x16)) & 0x1f) != 0)))) &&
       ((short)uVar5 < 0x80)) {
      puVar3 = (uint *)((int)local_14 + (int)((short)(uVar5 & 0xffe7) >> 3));
      *puVar3 = *puVar3 | 1 << ((byte)uVar5 & 0x1f);
    }
    uVar5 = uVar5 + 1;
  } while ((short)uVar5 < 0x7e);
  *param_3 = local_14[0];
  param_3[1] = local_14[1];
  param_3[2] = local_14[2];
  param_3[3] = local_14[3];
  return;
}


