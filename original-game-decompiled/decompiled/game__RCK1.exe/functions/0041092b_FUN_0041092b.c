
/* ==== FUN_0041092b @ 0041092b ==== 
 * signature: undefined __stdcall FUN_0041092b(byte * param_1, byte * param_2, short param_3)
 * body: 0041092b-00410958
 */

void FUN_0041092b(byte *param_1,byte *param_2,short param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0052ab58;
  DAT_0052ab58 = 1;
  FUN_004a8668(param_1,param_2,param_3);
  DAT_0052ab58 = uVar1;
  return;
}


