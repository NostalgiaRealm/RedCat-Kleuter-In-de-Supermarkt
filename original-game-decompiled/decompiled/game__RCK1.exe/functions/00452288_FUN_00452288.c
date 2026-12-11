
/* ==== FUN_00452288 @ 00452288 ==== 
 * signature: undefined __stdcall FUN_00452288(int param_1, byte * param_2, int * param_3)
 * body: 00452288-004522c2
 */

void FUN_00452288(int param_1,byte *param_2,int *param_3)

{
  int iVar1;
  int local_c [2];
  
  iVar1 = FUN_0044620e((short *)(*(int *)(param_1 + 4) + 0x18),param_2,local_c);
  if (iVar1 == 0) {
    FUN_00449e78(local_c,(int *)(*(int *)(param_1 + 4) + 0x18),param_3);
  }
  return;
}


