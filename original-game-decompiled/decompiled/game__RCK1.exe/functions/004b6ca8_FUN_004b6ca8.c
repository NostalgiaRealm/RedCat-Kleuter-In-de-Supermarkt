
/* ==== FUN_004b6ca8 @ 004b6ca8 ==== 
 * signature: int __stdcall FUN_004b6ca8(short param_1)
 * body: 004b6ca8-004b6d05
 */

int FUN_004b6ca8(short param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if (param_1 == 0xce) {
    iVar1 = -0x7ffbffac;
  }
  else if ((param_1 < 10000) || (0x290f < param_1)) {
    iVar1 = (int)param_1;
  }
  else {
    uVar2 = (int)param_1 - 10000;
    if ((int)uVar2 < DAT_0052b2a4 + -0x10) {
      iVar1 = -0x7ffbfc11;
    }
    else {
      uVar3 = (int)uVar2 >> 0x1f;
      iVar1 = *(int *)(&DAT_00536160 + (((uVar2 ^ uVar3) - uVar3 & 0xf ^ uVar3) - uVar3) * 4);
    }
  }
  return iVar1;
}


