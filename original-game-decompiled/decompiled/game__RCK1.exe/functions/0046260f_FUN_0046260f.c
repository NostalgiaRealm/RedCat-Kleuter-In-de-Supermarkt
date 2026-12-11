
/* ==== FUN_0046260f @ 0046260f ==== 
 * signature: undefined __stdcall FUN_0046260f(int param_1, undefined4 param_2, int param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, char param_8)
 * body: 0046260f-00462746
 */

void FUN_0046260f(int param_1,undefined4 param_2,int param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7,char param_8)

{
  byte bVar1;
  short sVar2;
  short extraout_var;
  undefined4 uVar3;
  byte bVar4;
  
  bVar4 = *(byte *)(param_1 + 1) & 0x3f;
  if (-1 < *(short *)(param_3 + 0x1c)) {
    if (bVar4 == 8) {
      FUN_004ed0a3(param_6,(int)(short)param_2 << 0x10 | (int)param_2._2_2_);
    }
    goto LAB_00462706;
  }
  if (bVar4 < 4) {
LAB_00462655:
    if (bVar4 == 0x24) goto LAB_0046265b;
  }
  else {
    if (bVar4 != 0x24) {
      FUN_004ed0a3(param_6,(int)(short)param_2 << 0x10 | (int)param_2._2_2_);
      goto LAB_00462655;
    }
LAB_0046265b:
    FUN_004ed0a3(param_7,(int)(short)param_2 << 0x10 | (int)param_2._2_2_);
  }
  bVar1 = 1;
  if (*(short *)(param_3 + 0x1c) < 0) {
    bVar1 = *(byte *)(param_3 + 0x33);
  }
  if (1 < bVar1) {
    bVar1 = 1;
    if (*(short *)(param_3 + 0x1c) < 0) {
      bVar1 = *(byte *)(param_3 + 0x33);
    }
    if ((bVar1 < 9) &&
       ((sVar2 = FUN_00417a54(DAT_0052e5d8,param_2), sVar2 != -1 ||
        (FUN_00417a54(DAT_0052e5d8,param_2), 0 < extraout_var)))) {
      uVar3 = FUN_00417a54(DAT_0052e5d8,param_2);
      uVar3 = FUN_0046246f(param_4,param_5,uVar3,param_8);
      if ((char)uVar3 == '\0') {
        return;
      }
    }
  }
LAB_00462706:
  if (bVar4 == 9) {
    uVar3 = FUN_00416997((short)param_2,param_2._2_2_ + 1);
    uVar3 = FUN_0046246f(param_4,param_5,uVar3,param_8);
    if ((char)uVar3 == '\0') {
      return;
    }
  }
  FUN_0046246f(param_4,param_5,param_2,param_8);
  return;
}


