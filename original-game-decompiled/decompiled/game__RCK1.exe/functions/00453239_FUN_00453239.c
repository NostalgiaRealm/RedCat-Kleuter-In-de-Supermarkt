
/* ==== FUN_00453239 @ 00453239 ==== 
 * signature: int __stdcall FUN_00453239(int param_1)
 * body: 00453239-00453294
 */

int FUN_00453239(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_1c [6];
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x24);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbf43e;
  }
  else if (*(int *)(iVar2 + 0x20) == 0) {
    iVar2 = -0x7ffbf441;
  }
  else {
    iVar2 = FUN_00449a4c((int *)(iVar2 + 0x18),local_1c);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_1c);
      FUN_0044be64((int)local_1c);
    }
  }
  return iVar2;
}


