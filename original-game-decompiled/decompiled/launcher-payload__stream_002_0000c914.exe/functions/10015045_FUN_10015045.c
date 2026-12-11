
/* ==== FUN_10015045 @ 10015045 ==== 
 * signature: LPVOID __cdecl FUN_10015045(int param_1, SIZE_T param_2)
 * body: 10015045-1001506a
 */

LPVOID __cdecl FUN_10015045(int param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)0x0;
  hMem = GlobalAlloc(0,param_2);
  *(HGLOBAL *)(param_1 + 0x30) = hMem;
  if (hMem != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(hMem);
  }
  return pvVar1;
}


