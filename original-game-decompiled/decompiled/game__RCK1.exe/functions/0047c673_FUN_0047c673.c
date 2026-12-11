
/* ==== FUN_0047c673 @ 0047c673 ==== 
 * signature: uint __stdcall FUN_0047c673(int * param_1)
 * body: 0047c673-0047c6b4
 */

uint FUN_0047c673(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)*param_1;
  piVar1 = piVar2 + 2;
  if (0 < *piVar1) {
    piVar2 = piVar2 + 7;
    do {
      if ((*piVar2 == 4) && (piVar2[1] == 0)) {
        return (uint)piVar2 & 0xffffff00;
      }
      piVar2 = piVar2 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


