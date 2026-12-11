
/* ==== FUN_0044cf02 @ 0044cf02 ==== 
 * signature: undefined4 __stdcall FUN_0044cf02(int * param_1, int param_2)
 * body: 0044cf02-0044cf54
 */

undefined4 FUN_0044cf02(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  uVar3 = 0;
  iVar2 = FUN_0044d393(param_1,param_2);
  if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 * 0x2a + 6 + *param_1), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,3,&local_8,4,s_actorType_00528fe8);
    if ((iVar2 == 0) && (local_8 == 2)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


