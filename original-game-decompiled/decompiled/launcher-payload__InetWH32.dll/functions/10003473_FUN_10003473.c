
/* ==== FUN_10003473 @ 10003473 ==== 
 * signature: undefined __cdecl FUN_10003473(int param_1)
 * body: 10003473-100034ac
 */

void __cdecl FUN_10003473(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_100071b0)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_100031e1();
  }
  (&DAT_100071b0)[param_1 * 3] = 0;
  (&DAT_100071b8)[param_1 * 3] = 0;
  (&DAT_100071b4)[param_1 * 3] = 0;
  return;
}


