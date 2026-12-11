
/* ==== FUN_004426b1 @ 004426b1 ==== 
 * signature: undefined __stdcall FUN_004426b1(int * param_1, char param_2, int param_3, int param_4, uint * param_5)
 * body: 004426b1-00442798
 */

void FUN_004426b1(int *param_1,char param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  
  if (param_4 == 9) {
    if (param_3 == 1) {
      *param_5 = 1;
      return;
    }
    if ((param_3 == 2) && (*(char *)(*param_1 + 0x5e) != '\0')) {
      *param_5 = 2;
      return;
    }
  }
  else {
    if (param_4 != 10) {
      return;
    }
    if (param_2 != '\0') {
      if (param_3 == 1) {
        FUN_0040f614(param_1,'\x01' - (*param_5 == 0));
        return;
      }
      if (*(char *)(*param_1 + 0x5e) == '\0') {
        return;
      }
      if (param_3 != 2) {
        return;
      }
      FUN_0040f5ad(param_1,'\x01' - (*param_5 == 0));
      return;
    }
    if (param_3 == 1) {
      uVar1 = FUN_0040f650(*(short *)(*param_1 + 0x3e));
      *param_5 = uVar1 & 0xff;
      return;
    }
    if ((*(char *)(*param_1 + 0x5e) != '\0') && (param_3 == 2)) {
      uVar1 = FUN_0040f5e9(*(short *)(*param_1 + 0x3e));
      *param_5 = uVar1 & 0xff;
      return;
    }
  }
  *param_5 = 0;
  return;
}


