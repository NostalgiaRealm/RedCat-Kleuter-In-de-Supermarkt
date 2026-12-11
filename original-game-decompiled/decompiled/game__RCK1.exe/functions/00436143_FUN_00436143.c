
/* ==== FUN_00436143 @ 00436143 ==== 
 * signature: undefined __stdcall FUN_00436143(short param_1, short param_2, short param_3)
 * body: 00436143-004361b2
 */

void FUN_00436143(short param_1,short param_2,short param_3)

{
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_0043599c(0);
  FUN_00505281(local_214,param_1,param_2);
  if (param_3 == 0) {
    local_10c[1] = 0;
    local_10c[0] = 0;
  }
  else {
    FUN_00505266((int)param_3,local_10c);
  }
  FUN_00436b42(local_214,local_10c);
  FUN_004360a1(0x238c,(undefined *)0x0);
  return;
}


