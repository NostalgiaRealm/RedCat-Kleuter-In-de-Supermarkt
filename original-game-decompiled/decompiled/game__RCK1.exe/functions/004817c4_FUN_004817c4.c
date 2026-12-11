
/* ==== FUN_004817c4 @ 004817c4 ==== 
 * signature: undefined __stdcall FUN_004817c4(void)
 * body: 004817c4-004817db
 */

void FUN_004817c4(void)

{
  int *piVar1;
  
  piVar1 = FUN_004fd331(0x2c,0x16,10);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)(*piVar1 + 0x14) = 0xffff;
  }
  return;
}


