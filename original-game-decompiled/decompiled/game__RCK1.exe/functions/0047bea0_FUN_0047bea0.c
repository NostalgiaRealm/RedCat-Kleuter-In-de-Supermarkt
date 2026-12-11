
/* ==== FUN_0047bea0 @ 0047bea0 ==== 
 * signature: undefined __stdcall FUN_0047bea0(undefined4 * param_1)
 * body: 0047bea0-0047bef4
 */

void FUN_0047bea0(undefined4 *param_1)

{
  undefined4 uVar1;
  short local_8 [2];
  
  if ((short)DAT_00535d0a == 1) {
    param_1[1] = 0x1c9;
    *param_1 = 8;
  }
  else {
    uVar1 = FUN_00483f83(2,8,(int *)local_8);
    if (((char)uVar1 != '\0') && ((local_8[0] == 0x1c7 || (local_8[0] == 0x1c9)))) {
      param_1[1] = 1;
    }
  }
  return;
}


