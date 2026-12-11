
/* ==== FUN_004a4296 @ 004a4296 ==== 
 * signature: undefined4 * __stdcall FUN_004a4296(int param_1)
 * body: 004a4296-004a43d6
 */

undefined4 * FUN_004a4296(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 local_14;
  undefined4 local_c;
  
  puVar1 = DAT_00532b7c;
  if (param_1 != 1) {
    if (param_1 == 2) {
      puVar1 = &DAT_00532b84;
    }
    else {
      puVar1 = DAT_00532b4e;
      if (param_1 != 3) {
        if (param_1 == 0x20) {
          puVar1 = (undefined4 *)0x1;
        }
        else if (param_1 == 7) {
          puVar1 = (undefined4 *)(uint)*(byte *)(DAT_0052f752 + 0x5f32);
        }
        else if (param_1 == 8) {
          local_14 = FUN_00435f0f();
          local_c = (undefined4)local_14;
          puVar1 = (undefined4 *)FUN_004a41e7((undefined4 *)&local_14);
        }
        else if (param_1 == 0x1f) {
          puVar1 = (undefined4 *)FUN_004a51e8(-4);
        }
        else if (param_1 == 0xf) {
          uVar2 = FUN_0043bbf5(DAT_0052f752);
          puVar1 = (undefined4 *)(uVar2 & 0xff);
        }
        else if (param_1 == 0x10) {
          puVar1 = (undefined4 *)(uint)*(byte *)(DAT_0052e5d8 + 0x9db);
        }
        else if (param_1 == 0x11) {
          puVar1 = (undefined4 *)(uint)*(byte *)(DAT_0052e5d8 + 0x9da);
        }
        else if (param_1 == 0x24) {
          puVar1 = (undefined4 *)0x1;
        }
        else if (param_1 == 0x27) {
          puVar1 = (undefined4 *)(int)DAT_0052f764;
        }
        else if (param_1 == 0x28) {
          puVar1 = (undefined4 *)(uint)DAT_0052f76c;
        }
        else if (param_1 == 0x29) {
          puVar1 = (undefined4 *)(int)DAT_0052f748;
        }
        else if (param_1 == 0x3d) {
          puVar1 = (undefined4 *)(uint)DAT_0052f738;
        }
        else if (param_1 == 0x44) {
          puVar1 = (undefined4 *)FUN_004a4207();
        }
        else {
          puVar1 = (undefined4 *)0x0;
          if (param_1 == 0x55) {
            puVar1 = (undefined4 *)(uint)(*(char *)(DAT_0052e5d8 + 0xa00) == '\x01');
          }
        }
      }
    }
  }
  return puVar1;
}


