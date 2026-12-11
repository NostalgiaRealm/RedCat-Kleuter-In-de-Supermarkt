
/* ==== FUN_0047e5fb @ 0047e5fb ==== 
 * signature: undefined __stdcall FUN_0047e5fb(void)
 * body: 0047e5fb-0047e66e
 */

void FUN_0047e5fb(void)

{
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  local_c = DAT_00535d06;
  local_1c = 4;
  local_8 = DAT_00535d0a;
  FUN_0048252e();
  local_14 = DAT_00535d06;
  local_10 = DAT_00535d0a;
  FUN_00490997('\x01',&local_14,&local_c,(int)&local_1c);
  FUN_004834fe(local_14,local_10);
  FUN_004834fe(local_c,local_8);
  DAT_00535d06 = local_1c;
  DAT_00535d0a = (uint *)local_18;
  return;
}


