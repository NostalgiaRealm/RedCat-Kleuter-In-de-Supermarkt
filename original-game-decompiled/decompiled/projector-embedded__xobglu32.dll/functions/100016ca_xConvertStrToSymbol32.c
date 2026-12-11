
/* ==== xConvertStrToSymbol32 @ 100016ca ==== 
 * signature: undefined4 __stdcall xConvertStrToSymbol32(undefined4 param_1)
 * body: 100016ca-100016fe
 */

undefined4 xConvertStrToSymbol32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x16ca  14  xConvertStrToSymbol32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 100))(param_1);
  }
  return uVar1;
}


