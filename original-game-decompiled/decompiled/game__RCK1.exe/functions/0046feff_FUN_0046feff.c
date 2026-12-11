
/* ==== FUN_0046feff @ 0046feff ==== 
 * signature: uint __stdcall FUN_0046feff(void)
 * body: 0046feff-0046ff18
 */

uint FUN_0046feff(void)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0046fe7d();
  uVar2 = FUN_0046fdd5();
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    uVar2 = FUN_0046feca();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),cVar1);
}


