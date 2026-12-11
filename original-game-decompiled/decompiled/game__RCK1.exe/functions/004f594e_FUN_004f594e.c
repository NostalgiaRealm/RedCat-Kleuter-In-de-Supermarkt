
/* ==== FUN_004f594e @ 004f594e ==== 
 * signature: short __stdcall FUN_004f594e(uint * param_1)
 * body: 004f594e-004f5993
 */

short FUN_004f594e(uint *param_1)

{
  short sVar1;
  
  FUN_0050473d(&DAT_00537394);
  FUN_00491d1f();
  FUN_004912ac(0);
  FUN_004f5785(param_1,'\0',0xffffffff,0);
  sVar1 = FUN_004912ba();
  if (sVar1 == 0) {
    DAT_00537394 = FUN_00491d3b();
  }
  return sVar1;
}


