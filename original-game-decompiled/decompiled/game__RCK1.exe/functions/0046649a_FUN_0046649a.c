
/* ==== FUN_0046649a @ 0046649a ==== 
 * signature: undefined __stdcall FUN_0046649a(int param_1)
 * body: 0046649a-004664b6
 */

void FUN_0046649a(int param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 6;
  do {
    sVar2 = sVar1 + 1;
    FUN_00439c55(param_1,sVar1,10);
    sVar1 = sVar2;
  } while (sVar2 < 0x7e);
  return;
}


