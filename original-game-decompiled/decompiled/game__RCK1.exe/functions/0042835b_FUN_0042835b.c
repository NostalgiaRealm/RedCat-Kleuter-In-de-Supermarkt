
/* ==== FUN_0042835b @ 0042835b ==== 
 * signature: undefined __stdcall FUN_0042835b(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0042835b-004283b0
 */

void FUN_0042835b(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar1 = FUN_004e0847(*(int *)(param_1 + 0xe),param_4);
  if (sVar1 == 0) {
    local_c = param_2;
    local_8 = param_3;
    if (*(char *)(param_1 + 0x84) != '\0') {
      FUN_005048ea(&local_c,&DAT_0052876c,8,8);
    }
    FUN_004e07cc(*(int *)(param_1 + 0xe),&local_c,8);
  }
  return;
}


