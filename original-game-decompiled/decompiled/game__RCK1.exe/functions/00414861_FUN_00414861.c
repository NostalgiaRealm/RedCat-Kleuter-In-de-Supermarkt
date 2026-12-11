
/* ==== FUN_00414861 @ 00414861 ==== 
 * signature: undefined __stdcall FUN_00414861(void)
 * body: 00414861-004148b2
 */

void FUN_00414861(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint *local_8;
  
  uVar1 = FUN_004c0066(0);
  local_8 = (uint *)FUN_00504cda(0);
  FUN_004c0066(uVar1);
  uVar2 = FUN_00436d24((int *)&local_8,0x42495444);
  if ((int)uVar2 < 1) {
    FUN_00435af9(&local_8);
  }
  else {
    FUN_004147c0((uint *)&stack0x00000004,local_8);
  }
  return;
}


