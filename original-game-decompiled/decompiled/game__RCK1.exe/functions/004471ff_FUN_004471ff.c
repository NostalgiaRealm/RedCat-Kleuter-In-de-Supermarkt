
/* ==== FUN_004471ff @ 004471ff ==== 
 * signature: undefined4 __stdcall FUN_004471ff(byte * param_1)
 * body: 004471ff-0044721c
 */

undefined4 FUN_004471ff(byte *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_00497001(1,(byte *)0x0,param_1);
  if ((char)uVar1 == '\0') {
    uVar2 = 0x80040bc7;
  }
  return uVar2;
}


