
/* ==== FUN_00506790 @ 00506790 ==== 
 * signature: undefined4 __stdcall FUN_00506790(int param_1, int param_2)
 * body: 00506790-005067c2
 */

undefined4 FUN_00506790(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x14) < (short)param_2) {
    uVar1 = FUN_005062f0(param_1,param_2 - *(short *)(param_1 + 0x14),(int *)0x0);
    if ((char)uVar1 == '\0') {
      return 0x80040002;
    }
  }
  return 0;
}


