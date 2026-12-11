
/* ==== FUN_004290de @ 004290de ==== 
 * signature: int __stdcall FUN_004290de(char * param_1)
 * body: 004290de-004290ff
 */

int FUN_004290de(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    if (*(int **)(param_1 + 0x16) == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0042994b(*(int **)(param_1 + 0x16));
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 10);
  }
  return iVar1;
}


