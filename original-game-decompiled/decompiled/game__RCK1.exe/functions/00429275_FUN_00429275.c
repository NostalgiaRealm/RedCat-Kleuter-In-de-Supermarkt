
/* ==== FUN_00429275 @ 00429275 ==== 
 * signature: int __stdcall FUN_00429275(char * param_1)
 * body: 00429275-00429290
 */

int FUN_00429275(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    iVar1 = FUN_004be2e3((int)(param_1 + 0x12));
  }
  else {
    iVar1 = **(int **)(param_1 + 0xe);
  }
  return iVar1;
}


