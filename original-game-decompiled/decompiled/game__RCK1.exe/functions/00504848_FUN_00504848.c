
/* ==== FUN_00504848 @ 00504848 ==== 
 * signature: bool __stdcall FUN_00504848(uint * param_1, uint * param_2)
 * body: 00504848-0050489c
 */

bool FUN_00504848(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    bVar5 = param_2 == param_1;
  }
  else {
    iVar1 = FUN_0050506e(param_1);
    iVar2 = FUN_0050506e(param_2);
    if (iVar2 == iVar1) {
      pcVar3 = (char *)*param_1;
      pcVar4 = (char *)*param_2;
      for (; 0 < iVar1; iVar1 = iVar1 + -1) {
        if (*pcVar4 != *pcVar3) {
          return false;
        }
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
  }
  return bVar5;
}


