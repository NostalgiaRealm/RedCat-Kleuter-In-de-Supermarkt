
/* ==== FUN_00471f94 @ 00471f94 ==== 
 * signature: undefined4 __stdcall FUN_00471f94(void)
 * body: 00471f94-00471fd6
 */

uint FUN_00471f94(void)

{
  undefined4 uVar1;
  uint uVar2;
  int local_c;
  uint *local_8;
  
  uVar1 = FUN_00471d27((byte *)&local_c);
  if ((local_c == 8) && ((local_8 == (uint *)0x2e || (local_8 == (uint *)0x11)))) {
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  else {
    FUN_00471cad(10);
    uVar2 = FUN_004834fe(local_c,local_8);
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


