
/* ==== FUN_1000329b @ 1000329b ==== 
 * signature: undefined __cdecl FUN_1000329b(int param_1)
 * body: 1000329b-100032d4
 */

void __cdecl FUN_1000329b(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_10004160)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_10003009();
  }
  (&DAT_10004160)[param_1 * 3] = 0;
  (&DAT_10004168)[param_1 * 3] = 0;
  (&DAT_10004164)[param_1 * 3] = 0;
  return;
}


