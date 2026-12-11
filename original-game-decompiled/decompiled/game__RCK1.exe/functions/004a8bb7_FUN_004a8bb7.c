
/* ==== FUN_004a8bb7 @ 004a8bb7 ==== 
 * signature: undefined4 * __stdcall FUN_004a8bb7(uint param_1)
 * body: 004a8bb7-004a8c72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004a8bb7(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  HGLOBAL pvVar4;
  
  *DAT_005387bc = 0;
  puVar2 = (undefined4 *)FUN_004a8a31();
  if (puVar2 == (undefined4 *)0x0) {
    *DAT_005387bc = 0xff94;
  }
  else {
    piVar1 = puVar2 + 1;
    *puVar2 = 0xffff;
    *piVar1 = 0;
    *(undefined2 *)(puVar2 + 2) = 1;
    *(uint *)((int)puVar2 + 10) = param_1;
    if (param_1 == 0) {
      return puVar2;
    }
    if (((((byte)DAT_0052815c & 8) == 0) || ((int)param_1 < 0)) || (DAT_0052ab94 <= (int)param_1)) {
      pvVar4 = FUN_004a94a2(0x42,param_1);
      *piVar1 = (int)pvVar4;
      *puVar2 = 0xffff;
    }
    else {
      puVar3 = FUN_0050d810(DAT_00535e30,param_1,1);
      *puVar2 = puVar3;
      if (puVar3 != (ushort *)0x0) {
        *piVar1 = 0xffff;
        *(byte *)((int)puVar2 + 9) = *(byte *)((int)puVar2 + 9) | 0x10;
      }
    }
    if (*piVar1 != 0) {
      _DAT_0052ab68 = _DAT_0052ab68 + param_1;
      FUN_004a8b21(puVar2);
      return puVar2;
    }
    *DAT_005387bc = 0xff94;
    FUN_004a8aba(puVar2);
  }
  return (undefined4 *)0x0;
}


