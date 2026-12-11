
/* ==== FUN_00447d14 @ 00447d14 ==== 
 * signature: undefined4 __stdcall FUN_00447d14(int param_1, int * param_2)
 * body: 00447d14-00447d60
 */

undefined4 FUN_00447d14(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1 + 0x1020;
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x90;
  }
  if ((*(byte *)(iVar1 + 5) & 4) == 0) {
    *param_2 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_1 + 0x90;
    }
    else {
      iVar1 = param_1 + 0x1020;
    }
    *param_2 = (int)*(short *)(iVar1 + 8);
  }
  return 0;
}


