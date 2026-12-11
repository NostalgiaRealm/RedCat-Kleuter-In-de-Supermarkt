
/* ==== FUN_00422018 @ 00422018 ==== 
 * signature: undefined __stdcall FUN_00422018(int * param_1)
 * body: 00422018-0042206e
 */

void FUN_00422018(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_004214ac(param_1[1]);
  iVar1 = *param_1;
  if ((*(byte *)(iVar1 + 0xd) & 8) != 0) {
    if (*(int **)(iVar1 + 0x18) == (int *)0x0) {
      if (*(int *)(iVar1 + 0x2c) != 0) {
        FUN_0050473d((int *)(iVar1 + 0x2c));
      }
    }
    else {
      iVar2 = FUN_0044d4f4(*(int **)(iVar1 + 0x18));
    }
  }
  if (iVar2 == 0) {
    *(byte *)(*param_1 + 0xd) = *(byte *)(*param_1 + 0xd) & 0xf7;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0;
  FUN_0041915d(param_1);
  return;
}


