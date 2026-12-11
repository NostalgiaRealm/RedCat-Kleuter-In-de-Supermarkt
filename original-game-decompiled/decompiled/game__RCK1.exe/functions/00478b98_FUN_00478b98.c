
/* ==== FUN_00478b98 @ 00478b98 ==== 
 * signature: uint __stdcall FUN_00478b98(int * param_1)
 * body: 00478b98-00478bd9
 */

uint FUN_00478b98(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    piVar3 = (int *)(*param_1 + 0x14);
    do {
      if ((*piVar3 == 4) && (piVar3[1] == 0)) {
        return uVar2 & 0xffffff00;
      }
      piVar3 = piVar3 + 2;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar1);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


