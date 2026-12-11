
/* ==== FUN_0041b592 @ 0041b592 ==== 
 * signature: undefined __stdcall FUN_0041b592(undefined4 * param_1)
 * body: 0041b592-0041b5c1
 */

void FUN_0041b592(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1 + 7;
  if (*piVar1 != 0) {
    cVar2 = FUN_0041532a((int *)*param_1);
    if (cVar2 == '\0') {
      return;
    }
    FUN_0050472d((uint *)*piVar1);
  }
  iVar3 = FUN_004ea891(param_1[1]);
  *piVar1 = iVar3;
  return;
}


