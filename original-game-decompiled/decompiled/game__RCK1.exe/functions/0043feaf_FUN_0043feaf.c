
/* ==== FUN_0043feaf @ 0043feaf ==== 
 * signature: undefined4 __stdcall FUN_0043feaf(undefined4 param_1)
 * body: 0043feaf-0043fed7
 */

undefined4 FUN_0043feaf(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (param_1._1_1_ == -1) {
    uVar1 = FUN_0043fd33(*(HCURSOR *)((int)&DAT_00538490 + (int)(short)(param_1._2_2_ >> 6 & 0x3fc))
                        );
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


