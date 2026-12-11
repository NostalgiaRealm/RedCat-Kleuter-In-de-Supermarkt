
/* ==== FUN_004286bb @ 004286bb ==== 
 * signature: undefined __stdcall FUN_004286bb(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 004286bb-0042870c
 */

void FUN_004286bb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 8);
  sVar1 = FUN_0042835b(param_1,param_3,param_4,param_5);
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x84) != '\0') {
      local_8 = FUN_0050489d(local_8);
    }
    FUN_00428404(param_1,&local_8,4,param_5 + 8);
  }
  return;
}


