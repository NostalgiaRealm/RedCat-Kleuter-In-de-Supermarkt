
/* ==== FUN_00479abb @ 00479abb ==== 
 * signature: undefined __stdcall FUN_00479abb(short param_1, int param_2)
 * body: 00479abb-00479b07
 */

void FUN_00479abb(short param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  uVar1 = FUN_00483f83(2,4,&local_8);
  if ((char)uVar1 != '\0') {
    if ((local_8 < 0) || (param_1 < local_8)) {
      FUN_00482616(0x3c);
    }
    else {
      FUN_00483ed6(8,(int)*(short *)(param_2 + -2 + local_8 * 2));
    }
  }
  return;
}


