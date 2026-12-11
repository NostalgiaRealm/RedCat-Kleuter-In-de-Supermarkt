
/* ==== FUN_00410959 @ 00410959 ==== 
 * signature: undefined __stdcall FUN_00410959(byte * param_1, byte * param_2, short param_3)
 * body: 00410959-00410984
 */

void FUN_00410959(byte *param_1,byte *param_2,short param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0052ab58;
  DAT_0052ab58 = 1;
  FUN_004a86b6(param_1,param_2,param_3);
  DAT_0052ab58 = uVar1;
  return;
}


