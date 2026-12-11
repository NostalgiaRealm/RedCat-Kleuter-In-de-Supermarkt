
/* ==== FUN_0040f760 @ 0040f760 ==== 
 * signature: undefined __stdcall FUN_0040f760(int * param_1, int param_2)
 * body: 0040f760-0040f7ca
 */

void FUN_0040f760(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0xb) == '\0') {
    local_8 = param_2;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_0040fbef(*(short *)(iVar1 + 0x3e),0x80d,0x20000,(DWORD_PTR)&local_18);
    if ((*(char *)(*param_1 + 6) != '\0') && (*(char *)(*param_1 + 0xb) == '\0')) {
      if (param_2 == 0) {
        FUN_0040f4c4(param_1);
      }
      else {
        FUN_0040f44f(param_1);
      }
    }
  }
  else {
    *(int *)(iVar1 + 0xe) = param_2;
  }
  return;
}


