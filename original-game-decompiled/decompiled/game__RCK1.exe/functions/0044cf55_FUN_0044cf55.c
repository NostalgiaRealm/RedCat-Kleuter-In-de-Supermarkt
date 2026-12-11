
/* ==== FUN_0044cf55 @ 0044cf55 ==== 
 * signature: int __stdcall FUN_0044cf55(int * param_1, int param_2, byte * param_3, int param_4)
 * body: 0044cf55-0044cfba
 */

int FUN_0044cf55(int *param_1,int param_2,byte *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0044d393(param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = -0x7ffbf82d;
  }
  else {
    iVar2 = iVar2 * 0x2a + *param_1;
    piVar1 = *(int **)(iVar2 + 6);
    if (piVar1 == (int *)0x0) {
      iVar2 = FUN_00445c56(*(int *)(iVar2 + -0x16),param_3,param_4);
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,9,param_3,param_4,s_displayNameString_00529004);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,9,param_3,param_4,s_symbolString_00528ff4);
      }
    }
  }
  return iVar2;
}


