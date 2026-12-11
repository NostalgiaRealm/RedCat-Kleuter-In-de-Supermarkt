
/* ==== thunk_FUN_0045929d @ 005052aa ==== 
 * signature: uint __stdcall thunk_FUN_0045929d(void)
 * body: 005052aa-005052ae
 * thunk to: FUN_0045929d
 */

uint thunk_FUN_0045929d(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = FUN_00457c61(4,(undefined4 *)0x0,0);
  if (puVar1 == (undefined4 *)0x0) {
    if (DAT_0052911c == 0) {
      DAT_00534864 = DAT_00534864 + 1;
      if (DAT_00534864 < 0x41) {
        uVar2 = CONCAT31((int3)((DAT_00538324 & 0xffffff80) >> 8),
                         (char)(DAT_00538324 & 0xffffff80) != -0x80);
      }
      else {
        DAT_00534864 = 0;
        uVar2 = FUN_0045882c();
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (uint)puVar1 & 0xffffff00;
  }
  return uVar2;
}


