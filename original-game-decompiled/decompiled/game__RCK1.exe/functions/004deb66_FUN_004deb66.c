
/* ==== FUN_004deb66 @ 004deb66 ==== 
 * signature: undefined __stdcall FUN_004deb66(undefined4 * param_1, undefined4 * param_2)
 * body: 004deb66-004deba3
 */

void FUN_004deb66(undefined4 *param_1,undefined4 *param_2)

{
  short *psVar1;
  
  psVar1 = (short *)*param_1;
  FUN_004c7514((int)psVar1);
  *psVar1 = 2;
  FID_conflict__memcpy(psVar1 + 10,DAT_005386d8,8);
  *(undefined4 *)(psVar1 + 0x10) = *param_2;
  psVar1[0x12] = *(short *)(param_2 + 1);
  FUN_004c7110(psVar1);
  return;
}


