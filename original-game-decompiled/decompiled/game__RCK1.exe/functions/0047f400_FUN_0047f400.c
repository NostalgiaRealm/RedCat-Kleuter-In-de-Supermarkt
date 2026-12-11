
/* ==== FUN_0047f400 @ 0047f400 ==== 
 * signature: undefined __stdcall FUN_0047f400(short param_1, char param_2, int * param_3)
 * body: 0047f400-0047f540
 */

void FUN_0047f400(short param_1,char param_2,int *param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  undefined4 local_8;
  
  piVar4 = DAT_00535d3e;
  switch((int)param_1) {
  case 0:
    if (param_2 == '\0') {
      param_3[1] = (int)DAT_00535dbc;
    }
    else {
      bVar2 = FUN_004827d7(param_3,&local_8);
      if (bVar2) {
        DAT_00535dbc = (short)local_8;
      }
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    iVar3 = FUN_00496671(1);
    sVar5 = (short)(iVar3 + -1);
    if ((sVar5 < 0) || (DAT_00535d44 == sVar5)) {
      sVar5 = -1;
    }
    else {
      piVar4 = *(int **)(sVar5 * 0x16 + 0x26 + *DAT_00535d2a);
    }
    if (param_2 == '\0') {
      FUN_004840aa(*(int **)(*piVar4 + -4 + param_1 * 4),param_3);
    }
    else {
      bVar2 = FUN_004826b9(param_3);
      sVar1 = DAT_00535d44;
      if (bVar2) {
        if (-1 < sVar5) {
          FUN_00483b0c(sVar5);
          local_8._2_2_ = sVar1;
        }
        FUN_0048400c(piVar4,param_1 + -1,param_3);
        if (-1 < sVar5) {
          FUN_00483b0c(local_8._2_2_);
        }
      }
    }
    break;
  case 6:
  case 7:
  case 8:
    if (param_2 == '\0') {
      FUN_0047577e(param_1 + -6,param_3);
    }
    break;
  case 9:
  case 10:
  case 0xb:
    if (param_2 == '\0') {
      FUN_004757ab(param_1 + -9,param_3);
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_2 == '\0') {
      FUN_0047f37e(param_1 + -0xc,param_3);
    }
  }
  return;
}


