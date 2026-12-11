
/* ==== FUN_0049397e @ 0049397e ==== 
 * signature: undefined __stdcall FUN_0049397e(short * param_1, char param_2)
 * body: 0049397e-004939cb
 */

void FUN_0049397e(short *param_1,char param_2)

{
  if (param_2 == '\0') {
    FUN_004ed132(*(uint **)(DAT_0052e5d8 + 0x96),(int)param_1[1] | (int)*param_1 << 0x10);
  }
  else {
    FUN_004ed0a3(*(uint **)(DAT_0052e5d8 + 0x96),(int)param_1[1] | (int)*param_1 << 0x10);
  }
  FUN_0043549d(*(undefined4 *)param_1);
  return;
}


