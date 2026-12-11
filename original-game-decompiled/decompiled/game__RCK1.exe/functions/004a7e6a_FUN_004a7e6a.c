
/* ==== FUN_004a7e6a @ 004a7e6a ==== 
 * signature: undefined __stdcall FUN_004a7e6a(uint * param_1, short param_2, undefined2 param_3)
 * body: 004a7e6a-004a7eae
 */

void FUN_004a7e6a(uint *param_1,short param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 8);
  uVar2 = FUN_004fd386(param_1,(int)param_2);
  if ((char)uVar2 != '\0') {
    iVar1 = *(int *)(*param_1 + 8);
    if (iVar1 != iVar3) {
      for (; iVar3 < iVar1; iVar3 = iVar3 + 1) {
        *(short *)(*param_1 + 0x14 + iVar3 * 2) = (short)iVar3;
      }
    }
    *(undefined2 *)(*param_1 + 0x14 + param_2 * 2) = param_3;
  }
  return;
}


