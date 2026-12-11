
/* ==== FUN_0046ecd5 @ 0046ecd5 ==== 
 * signature: undefined __stdcall FUN_0046ecd5(ushort param_1)
 * body: 0046ecd5-0046edb1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046ecd5(ushort param_1)

{
  DAT_00535c98 = _DAT_00535c76;
  _DAT_00535c76 = _DAT_00535c76 + 1;
  DAT_00535c9a._0_2_ = FUN_00482d1a(param_1);
  DAT_00535c9a._2_2_ = 0xffff;
  DAT_00535ca6 = 0;
  _DAT_00535c9e = 0;
  DAT_00535cac = 0;
  _DAT_00535ca2 = 0xffffffff;
  DAT_00535cb2 = 0;
  _DAT_00535ca8 = 0xffffffff;
  _DAT_00535cae = 0xffffffff;
  _DAT_00535cb4 = 0xffffffff;
  _DAT_00535cb8 = *(undefined4 *)(DAT_00535c72 + 8);
  _DAT_00535cbc = *(undefined2 *)(DAT_00535c72 + 0x16);
  _DAT_00535cc0 = 0xffffffff;
  _DAT_00535cbe = 0;
  FUN_004732e0(DAT_00535cc4);
  FUN_004732e0(DAT_00535cc8);
  FUN_004732e0(DAT_00535ccc);
  FUN_004fd5f2(DAT_00535cd0);
  FUN_004fd5f2(DAT_00535cd4);
  if ((*(byte *)(*DAT_00535c78 + 0x26) & 0x10) != 0) {
    DAT_00535ca6 = 1;
  }
  return;
}


