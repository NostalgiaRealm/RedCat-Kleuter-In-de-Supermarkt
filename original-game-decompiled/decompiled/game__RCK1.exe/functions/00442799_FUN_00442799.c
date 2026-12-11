
/* ==== FUN_00442799 @ 00442799 ==== 
 * signature: undefined __stdcall FUN_00442799(int * param_1, int param_2, uint param_3)
 * body: 00442799-0044283c
 */

void FUN_00442799(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0040f35c(param_1,param_3);
  }
  else if (param_2 == 1) {
    FUN_0044283d(param_1,param_3);
  }
  else if (param_2 == 2) {
    *(uint *)(*param_1 + 0x1a) = param_3;
  }
  else if (param_2 == 3) {
    *(uint *)(*param_1 + 0x1e) = param_3;
    iVar1 = *param_1;
    if (*(char *)(iVar1 + 6) != '\0') {
      uVar2 = *(undefined4 *)(iVar1 + 0x1a);
      *(undefined4 *)(iVar1 + 0x1a) = 0;
      FUN_00442df9(param_1);
      *(undefined4 *)(*param_1 + 0x1a) = uVar2;
    }
  }
  else if (param_2 == 4) {
    *(short *)(*param_1 + 0x58) = (short)param_3;
    if ((int)param_3 < 0) {
      param_3 = 0;
    }
    if (0xfa < (int)param_3) {
      param_3 = 0xfa;
    }
    FUN_0040f7f4(*(short *)(*param_1 + 0x3e),param_3 << 2);
  }
  return;
}


