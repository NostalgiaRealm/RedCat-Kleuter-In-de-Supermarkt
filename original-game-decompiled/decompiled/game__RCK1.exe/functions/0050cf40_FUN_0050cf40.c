
/* ==== FUN_0050cf40 @ 0050cf40 ==== 
 * signature: uint __stdcall FUN_0050cf40(LPCVOID param_1, uint param_2, int param_3)
 * body: 0050cf40-0050cfe6
 */

uint FUN_0050cf40(LPCVOID param_1,uint param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(short *)((int)param_1 + 0x20) != -0x4153) {
    FUN_0050f4f0(0,10);
    return 0xffffffff;
  }
  if (param_3 == 1) {
    uVar2 = 1;
    if (*(int *)((int)param_1 + 0x24) == 0) {
      FUN_0050f4f0(param_1,4);
      return 0xffffffff;
    }
  }
  else if (param_3 == 2) {
    uVar2 = 2;
  }
  else {
    if (param_3 != 4) {
      return 0xffffffff;
    }
    uVar2 = 0;
  }
  if (param_2 != 0) {
    do {
      piVar1 = FUN_0050d270(param_1,uVar2,(uint)*(ushort *)((int)param_1 + 0x28),0);
      if (piVar1 == (int *)0x0) {
        return uVar3;
      }
      uVar3 = uVar3 + *(ushort *)((int)param_1 + 0x28);
    } while (uVar3 < param_2);
  }
  return uVar3;
}


