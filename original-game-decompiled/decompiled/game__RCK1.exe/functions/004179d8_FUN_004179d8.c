
/* ==== FUN_004179d8 @ 004179d8 ==== 
 * signature: undefined4 __stdcall FUN_004179d8(int param_1, short param_2)
 * body: 004179d8-004179ff
 */

undefined4 FUN_004179d8(int param_1,short param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*(char *)(param_1 + 0xe) != param_2) {
    uVar1 = FUN_00417f67(param_1,0x1d,(int)param_2,0);
  }
  return uVar1;
}


