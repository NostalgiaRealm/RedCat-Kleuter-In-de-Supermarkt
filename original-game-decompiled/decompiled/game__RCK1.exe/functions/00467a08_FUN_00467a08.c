
/* ==== FUN_00467a08 @ 00467a08 ==== 
 * signature: undefined4 __stdcall FUN_00467a08(short param_1)
 * body: 00467a08-00467a20
 */

undefined4 FUN_00467a08(short param_1)

{
  short sVar1;
  
  sVar1 = (&DAT_00538180)[param_1];
  if (sVar1 < 1) {
    sVar1 = -1;
  }
  return CONCAT22(param_1 >> 0xf,sVar1);
}


