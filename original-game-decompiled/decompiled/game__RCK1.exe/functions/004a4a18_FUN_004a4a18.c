
/* ==== FUN_004a4a18 @ 004a4a18 ==== 
 * signature: uint * __stdcall FUN_004a4a18(int param_1)
 * body: 004a4a18-004a4b3f
 */

uint * FUN_004a4a18(int param_1)

{
  byte bVar1;
  short sVar2;
  uint *puVar3;
  uint *local_c [2];
  
  if (param_1 < 0x14) {
    if (param_1 == 0x13) {
      return (uint *)(int)*(short *)(DAT_0052f752 + 0x5f1a);
    }
    if (param_1 == 9) {
      return (uint *)0x0;
    }
  }
  else if (param_1 < 0x38) {
    if (0x35 < param_1) {
      puVar3 = FUN_004a48cf(param_1);
      return puVar3;
    }
    switch(param_1) {
    case 0x17:
      sVar2 = (short)*(char *)(DAT_0052f752 + 0xfc6);
      if (*(char *)(DAT_0052f752 + 0xfc6) == '\0') {
        sVar2 = *(short *)(DAT_0052f752 + 0x5f1e);
      }
      return (uint *)(int)sVar2;
    case 0x19:
      return (uint *)0x0;
    case 0x1a:
      puVar3 = (uint *)FUN_004a663b(*(uint **)(DAT_0052f752 + 8));
      return puVar3;
    case 0x1e:
      FUN_004be6f8((ushort *)local_c,1,0x7fff);
      puVar3 = (uint *)FUN_004a41e7(local_c);
      return puVar3;
    case 0x20:
      puVar3 = (uint *)(uint)(*(char *)(DAT_0052f752 + 0x5f31) == '\0');
      if (puVar3 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (*(short *)(DAT_0052e5d8 + 0x8a) < 1) {
        return puVar3;
      }
      return (uint *)0x0;
    case 0x22:
      FUN_004be6f8((ushort *)local_c,*(short *)(DAT_0052f752 + 0x5f1a),
                   *(short *)(DAT_0052f752 + 0x5f1a));
      puVar3 = (uint *)FUN_004a41e7(local_c);
      return puVar3;
    case 0x23:
      bVar1 = FUN_004be78f();
      return (uint *)(uint)bVar1;
    case 0x25:
      puVar3 = (uint *)FUN_004a41e7((undefined4 *)&DAT_00532b46);
      return puVar3;
    case 0x2e:
      FUN_004a498e(local_c);
      return local_c[0];
    }
  }
  else if (param_1 == 0x4c) {
    puVar3 = (uint *)FUN_004f5994();
    return puVar3;
  }
  puVar3 = FUN_004a4296(param_1);
  return puVar3;
}


