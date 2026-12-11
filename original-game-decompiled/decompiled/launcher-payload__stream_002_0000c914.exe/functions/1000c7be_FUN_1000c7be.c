
/* ==== FUN_1000c7be @ 1000c7be ==== 
 * signature: undefined __cdecl FUN_1000c7be(HANDLE param_1)
 * body: 1000c7be-1000c7d6
 */

void __cdecl FUN_1000c7be(HANDLE param_1)

{
  DWORD DVar1;
  
  do {
    FUN_10014465();
    DVar1 = WaitForSingleObject(param_1,100);
  } while (DVar1 == 0x102);
  return;
}


