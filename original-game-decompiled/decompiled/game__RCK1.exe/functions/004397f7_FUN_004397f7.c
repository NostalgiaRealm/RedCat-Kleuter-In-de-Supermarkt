
/* ==== FUN_004397f7 @ 004397f7 ==== 
 * signature: undefined __stdcall FUN_004397f7(int param_1, short param_2)
 * body: 004397f7-004398df
 */

void FUN_004397f7(int param_1,short param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (*(short *)(param_1 + 0x5f1a) != param_2) {
    uVar2 = 0;
    iVar3 = param_1 + 0x5522;
    do {
      if ((*(int *)(iVar3 + 0xc) == 0) ||
         ((*(short *)(iVar3 + 0x10) <= param_2 && (param_2 <= *(short *)(iVar3 + 0x12))))) {
        if (5 < (short)uVar2) {
          if ((short)uVar2 < 0x80) {
            bVar4 = (*(uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x2f08 + param_1) &
                    1 << ((byte)uVar2 & 0x1f)) != 0;
          }
          else {
            bVar4 = false;
          }
          if (bVar4) {
            if (*(char *)(param_1 + 0x5f2b) == '\0') {
              piVar1 = *(int **)(param_1 + 8);
            }
            else {
              piVar1 = *(int **)(param_1 + 0xc);
            }
            FUN_004e8df2(piVar1,*(int *)((short)uVar2 * 0x18 + 0xfb0 + param_1),&local_c,&local_8,
                         &local_4);
            if ((param_2 < local_c) || (local_8 < param_2)) {
              FUN_0043a333(param_1,uVar2);
            }
          }
        }
      }
      else {
        FUN_0043974e(param_1,uVar2,'\x01');
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x14;
    } while ((short)uVar2 < 0x7e);
  }
  return;
}


