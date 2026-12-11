
/* ==== FUN_004425d2 @ 004425d2 ==== 
 * signature: byte __stdcall FUN_004425d2(int param_1, int param_2)
 * body: 004425d2-00442608
 */

byte FUN_004425d2(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    bVar1 = 1;
  }
  else if (param_2 == 2) {
    uVar2 = FUN_0040f5e9(*(short *)(param_1 + 0x2a));
    bVar1 = ((char)uVar2 == '\0') - 1U & 2;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


