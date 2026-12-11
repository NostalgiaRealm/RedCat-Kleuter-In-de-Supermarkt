
/* ==== FUN_0045b7ad @ 0045b7ad ==== 
 * signature: undefined __stdcall FUN_0045b7ad(undefined4 * param_1, int param_2, int param_3)
 * body: 0045b7ad-0045b7eb
 */

void FUN_0045b7ad(undefined4 *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  
  if (0x4c3 < *(short *)(param_2 + 8)) {
    puVar1 = FUN_0045e46b(param_1,0x5854526c,param_3);
    if (DAT_0052f748 == 0) {
      uVar2 = FUN_00502db4(DAT_0052e5d8,puVar1);
      DAT_0052f748 = (short)uVar2;
    }
  }
  return;
}


