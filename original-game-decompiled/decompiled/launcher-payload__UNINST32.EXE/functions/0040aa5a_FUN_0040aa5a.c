
/* ==== FUN_0040aa5a @ 0040aa5a ==== 
 * signature: undefined __stdcall FUN_0040aa5a(void)
 * body: 0040aa5a-0040aa6e
 */

void FUN_0040aa5a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_0040c2e0(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}


