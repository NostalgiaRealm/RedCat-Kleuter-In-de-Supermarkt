
/* ==== FUN_004ee627 @ 004ee627 ==== 
 * signature: undefined __stdcall FUN_004ee627(int param_1, uint * param_2, int * param_3, int param_4)
 * body: 004ee627-004ee69c
 */

void FUN_004ee627(int param_1,uint *param_2,int *param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  
  if (param_2 != (uint *)0x0) {
    uVar2 = FUN_004ee5e5(param_1,(int *)param_2);
    sVar3 = *(short *)(*param_2 + 8);
    sVar1 = (short)uVar2;
    if (sVar1 < sVar3) {
      sVar3 = sVar3 - sVar1;
    }
    else {
      sVar3 = *(short *)(*param_2 + 0xc);
      if (sVar3 < sVar1) {
        sVar3 = sVar3 - sVar1;
      }
      else {
        sVar3 = 0;
      }
    }
    if (sVar3 != 0) {
      FUN_004f00ab(0,sVar3,(int *)param_2);
      if ((param_3 != (int *)0x0) || (param_4 != 0)) {
        uVar2 = FUN_004ee5a9(*(short *)(*param_2 + 8) + 2,param_2);
        if (param_3 != (int *)0x0) {
          FUN_0042bd1a(param_3,(short)uVar2);
        }
      }
    }
  }
  return;
}


