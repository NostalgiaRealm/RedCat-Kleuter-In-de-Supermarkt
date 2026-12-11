
/* ==== FUN_0044711f @ 0044711f ==== 
 * signature: undefined4 __stdcall FUN_0044711f(undefined4 * param_1)
 * body: 0044711f-00447146
 */

undefined4 FUN_0044711f(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_0052e5d8 + 0x5e);
  *param_1 = uVar1;
  if (((short)uVar1 == -1) && (*(short *)((int)param_1 + 2) < 1)) {
    *(short *)((int)param_1 + 2) = *(short *)((int)param_1 + 2) + -1;
  }
  return 0;
}


