
/* ==== FUN_0042629a @ 0042629a ==== 
 * signature: int __stdcall FUN_0042629a(int param_1)
 * body: 0042629a-004262c6
 */

int FUN_0042629a(int param_1)

{
  int iVar1;
  
  FUN_00426567(param_1);
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == -1) {
    iVar1 = FUN_0042645d(param_1,*(int *)(param_1 + 0x3c));
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0042658d(param_1);
  return iVar1;
}


