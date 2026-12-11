
/* ==== FUN_004bfd83 @ 004bfd83 ==== 
 * signature: undefined4 __stdcall FUN_004bfd83(byte * param_1)
 * body: 004bfd83-004bfe25
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004bfd83(byte *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  short local_4 [2];
  
  uVar1 = FUN_004655c4(0x73797376,(int *)&DAT_0052f740);
  if ((short)uVar1 != 0) {
    _DAT_0052f740 = 0;
  }
  DAT_0052f73c = 0x6ff < DAT_0052f740;
  FUN_004bfcfa(param_1,_DAT_0052f740);
  uVar1 = FUN_004655c4(0x71642020,(int *)local_4);
  bVar2 = (short)uVar1 == 0;
  DAT_00532b39 = bVar2 && 0x1ff < local_4[0];
  DAT_00532b38 = bVar2 && 0xff < local_4[0];
  uVar1 = 0;
  DAT_0052f72a = 0;
  if ((!bVar2 || 0xff >= local_4[0]) || (bVar2 && 0x1ff < local_4[0])) {
    uVar1 = 1;
  }
  return uVar1;
}


