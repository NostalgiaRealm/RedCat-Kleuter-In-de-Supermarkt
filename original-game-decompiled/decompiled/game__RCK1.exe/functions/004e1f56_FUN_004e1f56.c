
/* ==== FUN_004e1f56 @ 004e1f56 ==== 
 * signature: undefined __stdcall FUN_004e1f56(int param_1)
 * body: 004e1f56-004e1f8e
 */

void FUN_004e1f56(int param_1)

{
  undefined4 uVar1;
  short *psVar2;
  int *local_4;
  
  *DAT_00538714 = 0;
  uVar1 = DAT_0052bfb8;
  psVar2 = FUN_004e129a(param_1,(int *)&local_4);
  FUN_004e1599(local_4,(int)psVar2);
  DAT_0052bfb8 = uVar1;
  return;
}


