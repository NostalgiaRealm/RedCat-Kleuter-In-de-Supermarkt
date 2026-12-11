
/* ==== FUN_00464aa0 @ 00464aa0 ==== 
 * signature: int __stdcall FUN_00464aa0(int * param_1, short param_2)
 * body: 00464aa0-00464acd
 */

int FUN_00464aa0(int *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    psVar3 = (short *)(*param_1 + 0x20);
    do {
      if (*psVar3 == param_2) {
        return iVar2;
      }
      psVar3 = psVar3 + 4;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return -1;
}


