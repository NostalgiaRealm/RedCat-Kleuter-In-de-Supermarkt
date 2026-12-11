
/* ==== FUN_0047decb @ 0047decb ==== 
 * signature: undefined __stdcall FUN_0047decb(char param_1)
 * body: 0047decb-0047df4f
 */

void FUN_0047decb(char param_1)

{
  int iVar1;
  int local_c;
  uint *local_8;
  
  local_c = *(int *)(*DAT_00535cfa + DAT_00535d02 + -8);
  local_8 = *(uint **)(*DAT_00535cfa + DAT_00535d02 + -4);
  DAT_00535d02 = DAT_00535d02 + -8;
  iVar1 = FUN_00475a10(&DAT_00535d06,&local_c);
  FUN_004834fe(local_c,local_8);
  FUN_004834fe(DAT_00535d06,DAT_00535d0a);
  DAT_00535d06 = 4;
  if (param_1 == '\0') {
    DAT_00535d0a = (uint *)(uint)(iVar1 == 0);
  }
  else {
    DAT_00535d0a = (uint *)0x1;
    if (iVar1 < 0) {
      DAT_00535d0a = (uint *)0x0;
    }
  }
  return;
}


