
/* ==== FUN_004966fe @ 004966fe ==== 
 * signature: undefined __stdcall FUN_004966fe(short param_1, short param_2, short param_3, byte * param_4)
 * body: 004966fe-0049677f
 */

void FUN_004966fe(short param_1,short param_2,short param_3,byte *param_4)

{
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_004359ed();
  FUN_00505281(local_214,param_1,param_2);
  FUN_004368ca(param_4,&DAT_0052862c,local_214);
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


