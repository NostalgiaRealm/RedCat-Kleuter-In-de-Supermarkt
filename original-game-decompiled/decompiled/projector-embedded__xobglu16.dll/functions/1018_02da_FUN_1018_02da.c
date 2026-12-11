
/* ==== FUN_1018_02da @ 1018:02da ==== 
 * signature: undefined __cdecl16near FUN_1018_02da(void)
 * body: 1018:02da-1018:02ec
 */

void __cdecl16near FUN_1018_02da(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}


