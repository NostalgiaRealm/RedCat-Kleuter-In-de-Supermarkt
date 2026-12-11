
/* ==== ThunkCallFixed32 @ 100011c3 ==== 
 * signature: uint __stdcall ThunkCallFixed32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100011c3-10001215
 */

uint ThunkCallFixed32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
                    /* 0x11c3  2  ThunkCallFixed32 */
  uVar1 = DAT_10006000;
  DAT_10006000 = param_3;
  uVar2 = FUN_100018c8();
  DAT_10006000 = uVar1;
  return uVar2;
}


