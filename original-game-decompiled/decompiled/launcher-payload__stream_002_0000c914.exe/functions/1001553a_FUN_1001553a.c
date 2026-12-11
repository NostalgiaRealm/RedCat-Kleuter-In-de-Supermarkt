
/* ==== FUN_1001553a @ 1001553a ==== 
 * signature: undefined __cdecl FUN_1001553a(HGLOBAL param_1)
 * body: 1001553a-1001554e
 */

void __cdecl FUN_1001553a(HGLOBAL param_1)

{
  GlobalUnlock(param_1);
  GlobalFree(param_1);
  return;
}


