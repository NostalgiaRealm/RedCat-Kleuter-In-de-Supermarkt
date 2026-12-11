
/* ==== FUN_004908a8 @ 004908a8 ==== 
 * signature: undefined __stdcall FUN_004908a8(short param_1, char param_2, int * param_3, char param_4)
 * body: 004908a8-00490957
 */

void FUN_004908a8(short param_1,char param_2,int *param_3,char param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 1) {
    FUN_00490854(param_2,param_3);
  }
  else if (param_1 == 2) {
    sVar1 = 1;
    if (param_4 == '\0') {
      sVar1 = FUN_0047e034(&DAT_00535d06);
      if (DAT_00535d8a != 0) {
        return;
      }
      FUN_00483490();
    }
    iVar3 = FUN_0049369a(sVar1);
    param_3[1] = iVar3;
  }
  else if (param_1 == 3) {
    iVar3 = FUN_0049b547();
    param_3[1] = iVar3;
  }
  else if (param_1 == 4) {
    uVar2 = FUN_00493682();
    param_3[1] = (int)(short)uVar2;
  }
  else if (param_1 == 5) {
    if (DAT_00535dfa == (int *)0x0) {
      param_3[1] = 0;
    }
    else {
      iVar3 = FUN_004793fe(DAT_00535dfa);
      param_3[1] = iVar3;
    }
  }
  return;
}


