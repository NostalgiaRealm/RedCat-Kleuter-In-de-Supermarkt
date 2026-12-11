
/* ==== FUN_004bf0ea @ 004bf0ea ==== 
 * signature: undefined __stdcall FUN_004bf0ea(int * param_1, short param_2)
 * body: 004bf0ea-004bf187
 */

void FUN_004bf0ea(int *param_1,short param_2)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  
  iVar1 = *(int *)*param_1;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x12) = 0;
  *(short *)(iVar1 + 0x20) = param_2;
  *(undefined4 *)(iVar1 + 0x26) = 0;
  *(undefined4 *)(iVar1 + 0x2e) = 0;
  if (param_2 < 0x10) {
    *(undefined2 *)(iVar1 + 0x1e) = 0;
    *(undefined2 *)(iVar1 + 0x22) = 1;
    *(short *)(iVar1 + 0x24) = param_2;
    piVar3 = FUN_004bf188(param_2);
  }
  else {
    *(undefined2 *)(iVar1 + 0x1e) = 0x10;
    *(undefined2 *)(iVar1 + 0x22) = 3;
    *(undefined2 *)(iVar1 + 0x24) = 5;
    if (param_2 != 0x10) {
      *(undefined2 *)(iVar1 + 0x24) = 8;
    }
    piVar3 = DAT_00532ad2;
    if (DAT_00532ad2 == (int *)0x0) {
      uVar2 = FUN_004c0066(0);
      DAT_00532ad2 = FUN_00504e3e(0x10);
      FUN_004c0066(uVar2);
      piVar3 = DAT_00532ad2;
      if (DAT_00532ad2 == (int *)0x0) {
        FUN_004bef4d(param_1);
        return;
      }
    }
  }
  *(int **)(iVar1 + 0x2a) = piVar3;
  return;
}


