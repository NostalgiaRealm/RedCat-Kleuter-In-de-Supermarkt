
/* ==== FUN_004570ad @ 004570ad ==== 
 * signature: undefined4 __stdcall FUN_004570ad(short param_1, undefined4 * param_2)
 * body: 004570ad-00457108
 */

undefined4 FUN_004570ad(short param_1,undefined4 *param_2)

{
  short sVar1;
  byte local_10c [264];
  
  if (param_1 == -1) {
    sVar1 = 0x5e;
  }
  else if (param_1 == 0) {
    sVar1 = 0x49;
  }
  else if (param_1 == 1) {
    sVar1 = 0xac;
  }
  else {
    sVar1 = 0x49;
  }
  FUN_00482d7d(DAT_00535d16,sVar1,local_10c);
  FUN_004830ff(param_2,local_10c);
  return 0;
}


