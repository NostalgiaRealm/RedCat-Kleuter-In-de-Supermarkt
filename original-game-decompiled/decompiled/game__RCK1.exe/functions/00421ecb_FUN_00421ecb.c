
/* ==== FUN_00421ecb @ 00421ecb ==== 
 * signature: undefined __stdcall FUN_00421ecb(int * param_1)
 * body: 00421ecb-00421f04
 */

void FUN_00421ecb(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  uVar1 = *(ushort *)((int *)*param_1 + 3);
  if ((uVar1 & 0x800) != 0) {
    if ((uVar1 & 0x14) != 0) {
      return;
    }
    piVar2 = *(int **)*param_1;
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(*piVar2 + 0xc) & 0xc;
    }
    if (uVar3 == 4) {
      return;
    }
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  return;
}


