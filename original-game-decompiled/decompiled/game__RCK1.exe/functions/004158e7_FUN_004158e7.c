
/* ==== FUN_004158e7 @ 004158e7 ==== 
 * signature: undefined1 __stdcall FUN_004158e7(int * param_1)
 * body: 004158e7-00415903
 */

undefined1 FUN_004158e7(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_0041532a(param_1);
  if ((cVar1 == '\0') || (uVar2 = 1, (*(byte *)(param_1 + 3) & 0x40) == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


