
/* ==== FUN_004ff1fc @ 004ff1fc ==== 
 * signature: undefined __stdcall FUN_004ff1fc(undefined * param_1)
 * body: 004ff1fc-004ff22c
 */

void FUN_004ff1fc(undefined *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x16);
  FUN_004ff063(param_1);
  if ((uVar1 & 2) == 0) {
    FUN_004a8d9f((uint)param_1);
  }
  return;
}


