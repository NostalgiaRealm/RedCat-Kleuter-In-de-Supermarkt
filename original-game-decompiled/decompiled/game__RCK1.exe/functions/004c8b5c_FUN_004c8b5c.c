
/* ==== FUN_004c8b5c @ 004c8b5c ==== 
 * signature: undefined __stdcall FUN_004c8b5c(uint * param_1, int param_2, short param_3)
 * body: 004c8b5c-004c8bf9
 */

void FUN_004c8b5c(uint *param_1,int param_2,short param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  
  if (*(short *)(param_2 + 0x20) == param_3) {
    uVar2 = FUN_004ca206(param_3);
    uVar1 = (ushort)uVar2;
    if (uVar1 != 0) {
      sVar4 = 1;
      iVar5 = **(int **)(param_2 + 0x2a) + 8;
      if ((*(byte *)(param_2 + 0x33) & 1) != 0) {
        sVar4 = -1;
        iVar5 = iVar5 + (uVar2 & 0xffff) * 8 + -8;
      }
      uVar3 = 0;
      if (uVar1 != 0) {
        do {
          *(char *)((int)param_1 + 2) = (char)((ushort)*(undefined2 *)(iVar5 + 2) >> 8);
          *(char *)((int)param_1 + 1) = (char)((ushort)*(undefined2 *)(iVar5 + 4) >> 8);
          *(char *)param_1 = (char)((ushort)*(undefined2 *)(iVar5 + 6) >> 8);
          if (((uVar3 != 0) && ((int)(uint)uVar3 < (int)((uVar2 & 0xffff) - 1))) &&
             ((*param_1 & 0xffffff) == 0xffffff)) {
            *(undefined1 *)((int)param_1 + 2) = 0xfe;
          }
          uVar3 = uVar3 + 1;
          param_1 = param_1 + 1;
          iVar5 = iVar5 + sVar4 * 8;
        } while (uVar3 < uVar1);
      }
    }
  }
  return;
}


