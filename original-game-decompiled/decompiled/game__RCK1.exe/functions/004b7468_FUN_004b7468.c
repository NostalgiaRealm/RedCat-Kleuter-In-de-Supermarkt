
/* ==== FUN_004b7468 @ 004b7468 ==== 
 * signature: undefined4 __stdcall FUN_004b7468(short param_1)
 * body: 004b7468-004b748a
 */

undefined4 FUN_004b7468(short param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (0x1f < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_00537daa + param_1 * 0xe);
  }
  return uVar1;
}


