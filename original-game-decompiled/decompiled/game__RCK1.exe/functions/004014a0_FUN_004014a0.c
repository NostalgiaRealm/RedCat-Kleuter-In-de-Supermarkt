
/* ==== FUN_004014a0 @ 004014a0 ==== 
 * signature: int __stdcall FUN_004014a0(int param_1, int * param_2)
 * body: 004014a0-0040151a
 */

int FUN_004014a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x3c);
  if ((piVar3 != (int *)0x0) && (iVar1 = (**(code **)(*piVar3 + 0x2c))(piVar3,param_2), iVar1 != 1))
  {
    return iVar1;
  }
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar3 != (int *)0x0) {
    iVar1 = 0x28;
    iVar2 = FUN_00507030(piVar3,&DAT_005246a0);
    while (iVar2 == 0) {
      iVar1 = iVar1 + 0x28;
      piVar3 = piVar3 + 10;
      iVar2 = FUN_00507030(piVar3,&DAT_005246a0);
    }
    iVar1 = (**(code **)(*param_2 + 0x18))
                      (param_2,8,*(undefined4 *)(param_1 + 0x34),iVar1,s_XtraClassInfo_00528084);
    return iVar1;
  }
  return -0x7ffbfffe;
}


