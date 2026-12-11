
/* ==== FUN_004a86b6 @ 004a86b6 ==== 
 * signature: int __stdcall FUN_004a86b6(byte * param_1, byte * param_2, short param_3)
 * body: 004a86b6-004a8703
 */

int FUN_004a86b6(byte *param_1,byte *param_2,short param_3)

{
  byte *pbVar1;
  byte bVar2;
  
  pbVar1 = param_2;
  if (0 < param_3) {
    do {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      if (((DAT_0052ab58 != 0) && (DAT_00529ae4 == 0)) && ((bVar2 & 0x80) != 0)) {
        bVar2 = (&DAT_00526410)[bVar2 & 0x7f];
      }
      *pbVar1 = bVar2;
      pbVar1 = pbVar1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return (int)pbVar1 - (int)param_2;
}


