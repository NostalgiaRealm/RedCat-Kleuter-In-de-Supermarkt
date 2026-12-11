
/* ==== FUN_00420522 @ 00420522 ==== 
 * signature: undefined __stdcall FUN_00420522(undefined4 * param_1)
 * body: 00420522-0042059c
 */

void FUN_00420522(undefined4 *param_1)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  
  sVar1 = *(short *)(param_1 + 2);
  piVar2 = (int *)*param_1;
  if (sVar1 == 0xb) {
    FUN_0042029d(param_1,piVar2);
  }
  else if (sVar1 == 0xc) {
    FUN_00417eda(param_1,0x10);
  }
  else if (sVar1 == 0x15) {
    if ((*(byte *)((int)piVar2 + 0xd) & 8) != 0) {
      FUN_00420250(piVar2,param_1[1],(short)*(undefined4 *)((int)param_1 + 10));
    }
  }
  else if (sVar1 == 0x16) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    if ((*(ushort *)(piVar2 + 3) & 0x800) != 0) {
      if ((*(ushort *)(piVar2 + 3) & 0x14) != 0) {
        return;
      }
      if ((int *)*piVar2 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(int *)*piVar2 + 0xc) & 0xc;
      }
      if (uVar3 == 4) {
        return;
      }
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  return;
}


