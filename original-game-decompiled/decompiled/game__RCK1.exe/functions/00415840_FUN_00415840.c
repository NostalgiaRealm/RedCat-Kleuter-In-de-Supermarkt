
/* ==== FUN_00415840 @ 00415840 ==== 
 * signature: undefined __stdcall FUN_00415840(int * param_1, char param_2)
 * body: 00415840-00415866
 */

void FUN_00415840(int *param_1,char param_2)

{
  int iVar1;
  
  if ((*param_1 == 0) && (param_2 != '\0')) {
    iVar1 = FUN_004fcee7(0x20,0,0);
    if (iVar1 != 0) {
      *param_1 = iVar1;
    }
  }
  return;
}


