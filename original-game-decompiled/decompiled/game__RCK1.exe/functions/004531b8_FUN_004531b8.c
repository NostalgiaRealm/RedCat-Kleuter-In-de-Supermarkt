
/* ==== FUN_004531b8 @ 004531b8 ==== 
 * signature: int __stdcall FUN_004531b8(int param_1)
 * body: 004531b8-00453238
 */

int FUN_004531b8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_1c [6];
  
  piVar3 = (int *)(param_1 + 4);
  piVar1 = *(int **)(*piVar3 + 0x24);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7ffbf43e;
  }
  else {
    FUN_00449975(local_1c);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,local_1c);
    if (iVar2 == 0) {
      if (*(int *)(*piVar3 + 0x20) != 0) {
        FUN_00449a84((undefined4 *)(*piVar3 + 0x18));
        *(undefined4 *)(*piVar3 + 0x20) = 0;
      }
      iVar2 = FUN_004499b6(local_1c,(undefined4 *)(*piVar3 + 0x18));
      if (iVar2 == 0) {
        *(undefined4 *)(*piVar3 + 0x20) = 1;
      }
      FUN_0044be64((int)local_1c);
    }
  }
  return iVar2;
}


