
/* ==== FUN_00442627 @ 00442627 ==== 
 * signature: int __stdcall FUN_00442627(int * param_1, int param_2)
 * body: 00442627-004426b0
 */

int FUN_00442627(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(short *)(iVar1 + 0x3e) == 0) {
    iVar1 = 0;
  }
  else if (param_2 == 0) {
    iVar1 = FUN_0040f6b7(*(short *)(iVar1 + 0x3e));
  }
  else if (param_2 == 1) {
    iVar1 = FUN_0040f725(param_1);
    if (*(char *)(*param_1 + 0x5c) != '\0') {
      iVar1 = -iVar1;
    }
    iVar1 = FUN_0043848a(iVar1,0x10000,1000);
  }
  else if (param_2 == 2) {
    iVar1 = *(int *)(iVar1 + 0x1a);
  }
  else if (param_2 == 3) {
    iVar1 = *(int *)(iVar1 + 0x1e);
  }
  else if (param_2 == 4) {
    iVar1 = (int)*(short *)(iVar1 + 0x58);
  }
  else if (param_2 == 5) {
    iVar1 = *(int *)(iVar1 + 0x22);
  }
  else if (param_2 == 8) {
    iVar1 = 2 - (uint)(*(char *)(iVar1 + 0x5e) == '\0');
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


