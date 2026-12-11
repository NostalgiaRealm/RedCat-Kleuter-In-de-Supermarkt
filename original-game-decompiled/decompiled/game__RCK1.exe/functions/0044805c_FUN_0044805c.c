
/* ==== FUN_0044805c @ 0044805c ==== 
 * signature: undefined4 __stdcall FUN_0044805c(int param_1, undefined4 * param_2)
 * body: 0044805c-00448092
 */

undefined4 FUN_0044805c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1 + 0xfa8;
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x18;
    piVar2 = *(int **)(param_1 + 8);
  }
  else {
    piVar2 = *(int **)(param_1 + 0xc);
  }
  FUN_004e9167(piVar2,*(int *)(iVar1 + 4),0,param_2);
  return 0;
}


