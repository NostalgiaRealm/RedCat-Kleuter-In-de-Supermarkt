
/* ==== FUN_00479498 @ 00479498 ==== 
 * signature: int __stdcall FUN_00479498(int * param_1, int * param_2)
 * body: 00479498-004794d1
 */

int FUN_00479498(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    piVar3 = (int *)(*param_1 + 0x14);
    do {
      if ((*piVar3 == *param_2) && (param_2[1] == piVar3[1])) {
        return iVar2;
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return -1;
}


