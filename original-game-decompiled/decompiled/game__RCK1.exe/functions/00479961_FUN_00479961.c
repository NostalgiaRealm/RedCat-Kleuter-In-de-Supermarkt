
/* ==== FUN_00479961 @ 00479961 ==== 
 * signature: int __stdcall FUN_00479961(short param_1, short param_2, short * param_3)
 * body: 00479961-0047999f
 */

int FUN_00479961(short param_1,short param_2,short *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (param_2 < 1) {
      FUN_00482616(0x37);
      return -1;
    }
    if (*param_3 == param_1) break;
    param_2 = param_2 + -1;
    iVar1 = iVar1 + 1;
    param_3 = param_3 + 1;
  }
  return iVar1;
}


