
/* ==== FUN_004144b4 @ 004144b4 ==== 
 * signature: byte __stdcall FUN_004144b4(int param_1, int param_2)
 * body: 004144b4-004144eb
 */

byte FUN_004144b4(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_00410420(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    bVar1 = FUN_00443194(param_1);
  }
  else if (uVar2 == 1) {
    bVar1 = FUN_004425d2(param_1,param_2);
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


