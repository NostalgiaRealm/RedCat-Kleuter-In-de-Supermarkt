
/* ==== FUN_00412aca @ 00412aca ==== 
 * signature: undefined __stdcall FUN_00412aca(int param_1)
 * body: 00412aca-00412aea
 */

void FUN_00412aca(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x13a) == 0) {
    piVar1 = FUN_004fd331(0x1a,6,1);
    *(int *)(param_1 + 0x13a) = (int)piVar1;
  }
  return;
}


