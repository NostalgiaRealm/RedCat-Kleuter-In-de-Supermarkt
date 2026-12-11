
/* ==== LDLLHandler @ 10002380 ==== 
 * signature: undefined4 __stdcall LDLLHandler(short param_1, int param_2)
 * body: 10002380-100023b4
 */

undefined4 LDLLHandler(short param_1,int param_2)

{
  undefined4 uVar1;
  
                    /* 0x2380  7  LDLLHandler */
  if (param_1 == 1) {
    return 0x10;
  }
  if (param_1 != 10) {
    return 0;
  }
  uVar1 = FUN_100023c0(param_2);
  return uVar1;
}


