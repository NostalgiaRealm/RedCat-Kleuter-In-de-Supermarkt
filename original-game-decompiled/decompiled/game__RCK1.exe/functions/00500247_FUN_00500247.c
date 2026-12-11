
/* ==== FUN_00500247 @ 00500247 ==== 
 * signature: uint __stdcall FUN_00500247(uint param_1)
 * body: 00500247-00500260
 */

uint FUN_00500247(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xffffff00;
  if (DAT_0052c3d4 == param_1) {
    DAT_0052c3d4 = 0;
    uVar1 = 1;
  }
  return uVar1;
}


