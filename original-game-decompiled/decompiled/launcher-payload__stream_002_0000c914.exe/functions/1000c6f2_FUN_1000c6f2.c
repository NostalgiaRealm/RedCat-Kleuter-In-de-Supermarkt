
/* ==== FUN_1000c6f2 @ 1000c6f2 ==== 
 * signature: undefined __cdecl FUN_1000c6f2(int * param_1, int param_2)
 * body: 1000c6f2-1000c716
 */

void __cdecl FUN_1000c6f2(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_10025528 * param_2;
  if (0 < iVar1) {
    do {
      while (*(char *)*param_1 != '\0') {
        *param_1 = *param_1 + 1;
      }
      *param_1 = *param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


