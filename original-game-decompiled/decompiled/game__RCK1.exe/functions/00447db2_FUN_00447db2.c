
/* ==== FUN_00447db2 @ 00447db2 ==== 
 * signature: undefined4 __stdcall FUN_00447db2(int param_1, int * param_2)
 * body: 00447db2-00447dd9
 */

undefined4 FUN_00447db2(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x90;
  }
  else {
    iVar1 = param_1 + 0x1020;
  }
  *param_2 = (int)*(char *)(iVar1 + 4);
  return 0;
}


