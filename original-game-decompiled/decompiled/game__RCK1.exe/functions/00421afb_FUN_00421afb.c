
/* ==== FUN_00421afb @ 00421afb ==== 
 * signature: undefined __stdcall FUN_00421afb(int * param_1)
 * body: 00421afb-00421b7f
 */

void FUN_00421afb(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_004f9d64(param_1[1]);
  piVar2 = param_1 + 2;
  iVar1 = *piVar2;
  *(undefined2 *)piVar2 = 0x10;
  FUN_00422018(param_1);
  *(short *)piVar2 = (short)iVar1;
  piVar2 = *(int **)(*param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(*param_1 + 0x28);
    if (*piVar2 != 0) {
      FUN_0050473d(piVar2);
    }
  }
  else {
    FUN_0044d6e8(piVar2);
  }
  if (*(int **)(*param_1 + 0x18) != (int *)0x0) {
    FUN_0044d3bf(*(int **)(*param_1 + 0x18));
    *(undefined4 *)(*param_1 + 0x18) = 0;
  }
  if (*(int **)(*param_1 + 0x1c) != (int *)0x0) {
    FUN_0044d0f8(*(int **)(*param_1 + 0x1c));
    *(undefined4 *)(*param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0;
  FUN_0041915d(param_1);
  return;
}


