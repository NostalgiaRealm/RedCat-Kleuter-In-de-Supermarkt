
/* ==== FUN_00422425 @ 00422425 ==== 
 * signature: int __stdcall FUN_00422425(int * param_1)
 * body: 00422425-00422456
 */

int FUN_00422425(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)param_1 + 10);
  if (puVar1[2] == 0) {
    iVar2 = FUN_0044d700(*(int **)(*param_1 + 0x18),*puVar1,puVar1[1]);
  }
  else {
    iVar2 = FUN_0044d71e(*(int **)(*param_1 + 0x18),*puVar1,puVar1[1]);
  }
  if (iVar2 == -0x7ffbf830) {
    iVar2 = -0x7ffbf82b;
  }
  return iVar2;
}


