
/* ==== FUN_00423517 @ 00423517 ==== 
 * signature: int __stdcall FUN_00423517(int * param_1, int param_2, undefined4 param_3, int * param_4, int * param_5)
 * body: 00423517-004235ab
 */

int FUN_00423517(int *param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  bVar1 = false;
  iVar5 = 0;
  bVar2 = false;
  iVar3 = (**(code **)(*param_4 + 0xc))(param_4,0,0);
  if (iVar3 == 0) {
    bVar1 = true;
    uVar4 = 2;
    iVar3 = (**(code **)(*param_5 + 0xc))(param_5,2,0);
    if (iVar3 == 0) {
      bVar2 = true;
      if ((*(int *)(param_2 + 4) != 0) && (uVar4 = param_3, *(int *)(param_2 + 4) != 1)) {
        return iVar5;
      }
      iVar3 = (**(code **)(*param_1 + 0xc))(param_1,param_4,param_2 + 8,uVar4,param_5);
      if (iVar3 == 0) {
        return iVar5;
      }
    }
  }
  if (bVar1) {
    (**(code **)(*param_4 + 0x10))(param_4);
  }
  if (bVar2) {
    (**(code **)(*param_5 + 0x10))(param_5);
  }
  return iVar5;
}


