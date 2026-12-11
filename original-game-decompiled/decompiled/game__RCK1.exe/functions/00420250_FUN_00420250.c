
/* ==== FUN_00420250 @ 00420250 ==== 
 * signature: undefined __stdcall FUN_00420250(int * param_1, undefined4 param_2, short param_3)
 * body: 00420250-0042029c
 */

void FUN_00420250(int *param_1,undefined4 param_2,short param_3)

{
  uint uVar1;
  ushort uVar2;
  
  if (param_3 == 2) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xef;
  }
  uVar2 = *(ushort *)(param_1 + 3);
  if ((uVar2 & 0x14) == 0) {
    if ((int *)*param_1 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(*(int *)*param_1 + 0xc) & 0xc;
    }
    if (uVar1 != 4) goto LAB_00420289;
  }
  param_3 = 0;
LAB_00420289:
  if (param_3 < 1) {
    uVar2 = uVar2 | 0x100;
  }
  else {
    uVar2 = uVar2 & 0xfeff;
  }
  *(ushort *)(param_1 + 3) = uVar2;
  return;
}


