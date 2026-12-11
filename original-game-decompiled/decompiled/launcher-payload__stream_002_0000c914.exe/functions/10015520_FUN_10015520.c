
/* ==== FUN_10015520 @ 10015520 ==== 
 * signature: undefined __cdecl FUN_10015520(SIZE_T param_1, undefined4 * param_2)
 * body: 10015520-10015539
 */

void __cdecl FUN_10015520(SIZE_T param_1,undefined4 *param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(2,param_1);
  *param_2 = hMem;
  GlobalLock(hMem);
  return;
}


