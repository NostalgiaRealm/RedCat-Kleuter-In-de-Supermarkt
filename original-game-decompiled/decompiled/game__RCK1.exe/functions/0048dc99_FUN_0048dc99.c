
/* ==== FUN_0048dc99 @ 0048dc99 ==== 
 * signature: undefined __stdcall FUN_0048dc99(uint * param_1)
 * body: 0048dc99-0048dce1
 */

void FUN_0048dc99(uint *param_1)

{
  int iVar1;
  int local_c;
  uint *local_8;
  
  if (DAT_00535df6 != (int *)0x0) {
    local_8 = param_1;
    local_c = 6;
    iVar1 = FUN_00479498(DAT_00535df6,&local_c);
    if (-1 < iVar1) {
      FUN_004794f0(DAT_00535df6,iVar1);
    }
    FUN_0048dc2d(param_1);
  }
  return;
}


