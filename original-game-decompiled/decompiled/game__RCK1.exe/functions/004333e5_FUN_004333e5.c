
/* ==== FUN_004333e5 @ 004333e5 ==== 
 * signature: undefined __stdcall FUN_004333e5(short * param_1)
 * body: 004333e5-004334a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004333e5(short *param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 local_c [2];
  
  if ((DAT_00532b6f == '\0') || (DAT_00533699 == '\0')) {
    FUN_004dfc5f(param_1,(short *)&DAT_0052e5a0,&DAT_00532b28);
  }
  else {
    _DAT_00532b28 = *(undefined4 *)param_1;
    _DAT_00532b2c = *(undefined4 *)(param_1 + 2);
  }
  uVar1 = 6;
  FUN_00429100(&DAT_00532b6e,&DAT_00532b28,local_c);
  do {
    if ((short)uVar1 < 0x80) {
      bVar2 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x546a + DAT_0052f752) &
              1 << ((byte)uVar1 & 0x1f)) != 0;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
      FUN_0043201c(uVar1,DAT_0052f752);
    }
    uVar1 = uVar1 + 1;
  } while ((short)uVar1 < 0x7e);
  FUN_00429177(&DAT_00532b6e,local_c);
  return;
}


