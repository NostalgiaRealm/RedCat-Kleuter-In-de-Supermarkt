
/* ==== FUN_004651fa @ 004651fa ==== 
 * signature: int __stdcall FUN_004651fa(int param_1, short param_2)
 * body: 004651fa-00465244
 */

int FUN_004651fa(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = -0x80000000;
  if (param_1 != -0x80000000) {
    iVar2 = (int)param_2;
    iVar3 = iVar2 * 600 + -0x12;
    iVar1 = (param_1 / iVar3) * 0x12 + param_1;
    iVar3 = param_1 % iVar3 + iVar2 * -0x3c;
    if (-1 < iVar3) {
      iVar1 = iVar1 + 2 + (iVar3 / (iVar2 * 0x3c + -2)) * 2;
    }
  }
  return iVar1;
}


