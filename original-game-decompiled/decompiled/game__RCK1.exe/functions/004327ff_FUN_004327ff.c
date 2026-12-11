
/* ==== FUN_004327ff @ 004327ff ==== 
 * signature: undefined __stdcall FUN_004327ff(undefined2 param_1, int param_2, int param_3)
 * body: 004327ff-0043282b
 */

void FUN_004327ff(undefined2 param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int local_28 [9];
  
  sVar1 = 6;
  do {
    sVar2 = sVar1 + 1;
    FUN_00432631(sVar1,param_1,param_2,param_3,local_28);
    sVar1 = sVar2;
  } while (sVar2 < 0x7e);
  return;
}


