
/* ==== FUN_004e08aa @ 004e08aa ==== 
 * signature: char __stdcall FUN_004e08aa(int param_1)
 * body: 004e08aa-004e08c3
 */

char FUN_004e08aa(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01' - (*(int *)(param_1 + 0x11c) == 0);
  }
  return cVar1;
}


