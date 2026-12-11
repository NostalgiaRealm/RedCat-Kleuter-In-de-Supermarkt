
/* ==== FUN_00490cc0 @ 00490cc0 ==== 
 * signature: undefined __stdcall FUN_00490cc0(void)
 * body: 00490cc0-00490d10
 */

void FUN_00490cc0(void)

{
  uint *puVar1;
  int local_8;
  int local_4;
  
  puVar1 = DAT_00535dd2;
  if ((DAT_00535dd2 != (uint *)0x0) || (0 < DAT_00535dd6)) {
    local_4 = DAT_00535dd6;
    DAT_00535dd2 = (uint *)0x0;
    DAT_00535dd6 = -1;
    local_8 = 4;
    FUN_00490d11(4,&local_8,puVar1);
  }
  return;
}


