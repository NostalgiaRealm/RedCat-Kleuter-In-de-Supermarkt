
/* ==== FUN_10013d33 @ 10013d33 ==== 
 * signature: int __cdecl FUN_10013d33(int param_1)
 * body: 10013d33-10013d75
 */

int __cdecl FUN_10013d33(int param_1)

{
  DAT_100256e0 = (DAT_100256e0 % 0xadc8) * 0xbc8f + (DAT_100256e0 / 0xadc8) * -0xd47;
  if (DAT_100256e0 < 0) {
    DAT_100256e0 = DAT_100256e0 + 0x7fffffff;
  }
  return DAT_100256e0 % param_1 + 1;
}


