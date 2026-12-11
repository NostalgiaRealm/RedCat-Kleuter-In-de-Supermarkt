
/* ==== FUN_004681cc @ 004681cc ==== 
 * signature: undefined __stdcall FUN_004681cc(int param_1, undefined4 param_2, undefined4 param_3, short param_4, undefined4 param_5)
 * body: 004681cc-0046829a
 */

void FUN_004681cc(int param_1,undefined4 param_2,undefined4 param_3,short param_4,undefined4 param_5
                 )

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 local_c;
  
  bVar5 = (*(ushort *)(param_1 + 4) & 0x8000) != 0;
  if (((param_4 == 0x40) || (param_4 == 0)) || (param_4 == 8)) {
    param_4 = DAT_00535460;
  }
  if (((bVar5) && (1 < *(short *)(param_1 + 0x20))) && (*(short *)(param_1 + 0x20) < 9)) {
    piVar1 = (int *)FUN_0042a43f();
    local_c = *(undefined4 *)**(int **)(param_1 + 0x2a);
    if (*(short *)(**(int **)(*piVar1 + 0x16) + 0x20) == *(short *)(param_1 + 0x20)) {
      puVar4 = (undefined4 *)(**(int **)(*piVar1 + 0x16) + 0x2a);
      uVar2 = FUN_004145f7(*(int **)(param_1 + 0x2a),(int *)*puVar4);
      iVar3 = **(int **)*puVar4;
      if ((char)uVar2 == '\0') {
        iVar3 = iVar3 + 1;
      }
      *(int *)**(undefined4 **)(param_1 + 0x2a) = iVar3;
    }
  }
  (*DAT_00535458)(param_1,param_2,param_3,param_4,param_5);
  if (((bVar5) && (1 < *(short *)(param_1 + 0x20))) && (*(short *)(param_1 + 0x20) < 9)) {
    *(undefined4 *)**(undefined4 **)(param_1 + 0x2a) = local_c;
  }
  return;
}


