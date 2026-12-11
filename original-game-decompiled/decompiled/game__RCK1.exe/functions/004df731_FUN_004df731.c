
/* ==== FUN_004df731 @ 004df731 ==== 
 * signature: int __stdcall FUN_004df731(void)
 * body: 004df731-004df771
 */

int FUN_004df731(void)

{
  DAT_0052bf48 = (DAT_0052bf48 / -0x1f31d) * 0xb14 + (DAT_0052bf48 % 0x1f31d) * 0x41a7;
  if (DAT_0052bf48 < 1) {
    DAT_0052bf48 = DAT_0052bf48 + 0x7fffffff;
  }
  return DAT_0052bf48 >> 0xe;
}


