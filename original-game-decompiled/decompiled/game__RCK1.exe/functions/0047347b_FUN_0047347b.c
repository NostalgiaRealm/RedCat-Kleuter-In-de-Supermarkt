
/* ==== FUN_0047347b @ 0047347b ==== 
 * signature: undefined __stdcall FUN_0047347b(int * param_1, byte * param_2)
 * body: 0047347b-004734c0
 */

void FUN_0047347b(int *param_1,byte *param_2)

{
  short sVar1;
  byte local_5;
  
  sVar1 = FUN_00426fb9(*param_1,&local_5,1);
  if (sVar1 == 0) {
    FUN_00426fb9(*param_1,param_2 + 1,(uint)local_5);
    param_2[local_5 + 1] = 0;
    *param_2 = local_5;
  }
  return;
}


