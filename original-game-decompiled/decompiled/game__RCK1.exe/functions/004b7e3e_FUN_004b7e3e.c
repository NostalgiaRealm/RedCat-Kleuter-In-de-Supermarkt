
/* ==== FUN_004b7e3e @ 004b7e3e ==== 
 * signature: undefined __stdcall FUN_004b7e3e(int * param_1)
 * body: 004b7e3e-004b7e7b
 */

void FUN_004b7e3e(int *param_1)

{
  FUN_004b7e0d((undefined4 *)(*param_1 + 0x34));
  *(undefined4 *)(*param_1 + 0x34) = DAT_0052b2e0;
  *(undefined4 *)(DAT_0052bef4 + 10) = DAT_0052b2e4;
  FUN_004df13e();
  DAT_0052b2e0 = 0;
  DAT_0052b2e4 = 0;
  return;
}


