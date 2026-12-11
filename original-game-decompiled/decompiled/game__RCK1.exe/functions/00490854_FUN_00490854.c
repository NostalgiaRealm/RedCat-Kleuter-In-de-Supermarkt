
/* ==== FUN_00490854 @ 00490854 ==== 
 * signature: undefined __stdcall FUN_00490854(char param_1, int * param_2)
 * body: 00490854-004908a7
 */

void FUN_00490854(char param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == '\0') {
    iVar1 = FUN_004f5754();
    param_2[1] = iVar1;
    if (iVar1 != 0) {
      *param_2 = 3;
    }
  }
  else if (*param_2 == 4) {
    if (param_2[1] == 0) {
      FUN_004f5760(0);
    }
    else {
      FUN_004825bf(0xc);
    }
  }
  else if (*param_2 == 3) {
    FUN_004f5760(param_2[1]);
  }
  return;
}


