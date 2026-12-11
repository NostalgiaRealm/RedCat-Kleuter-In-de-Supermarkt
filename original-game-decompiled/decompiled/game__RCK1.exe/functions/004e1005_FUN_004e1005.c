
/* ==== FUN_004e1005 @ 004e1005 ==== 
 * signature: undefined __stdcall FUN_004e1005(byte * param_1, byte * param_2)
 * body: 004e1005-004e1025
 */

void FUN_004e1005(byte *param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_1;
  *param_2 = bVar1;
  FID_conflict__memcpy(param_2 + 1,param_1 + 1,(uint)bVar1);
  return;
}


