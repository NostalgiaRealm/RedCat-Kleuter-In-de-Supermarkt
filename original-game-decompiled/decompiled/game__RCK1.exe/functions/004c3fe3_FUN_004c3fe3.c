
/* ==== FUN_004c3fe3 @ 004c3fe3 ==== 
 * signature: undefined __stdcall FUN_004c3fe3(undefined4 * param_1, int param_2, undefined4 param_3, ushort param_4, short param_5, short * param_6)
 * body: 004c3fe3-004c40e6
 */

void FUN_004c3fe3(undefined4 *param_1,int param_2,undefined4 param_3,ushort param_4,short param_5,
                 short *param_6)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_004c8550(*DAT_0052bf10,&param_1,&local_8);
  }
  sVar3 = 8;
  if (param_2 == 0) {
    sVar3 = param_5;
  }
  uVar1 = FUN_004c3f8e((ushort)param_3);
  uVar4 = param_4;
  if (param_4 == 0) {
    uVar4 = 1;
  }
  if (sVar3 == 0) {
    sVar3 = 1;
  }
  uVar2 = FUN_004cda6d(uVar4,uVar1);
  *param_6 = (short)uVar2;
  if (uVar1 == 1) {
    param_1[8] = 2;
  }
  else if (uVar1 != 2) {
    if (uVar1 == 4) {
      param_1[8] = 0x10;
    }
    else if (uVar1 == 8) {
      param_1[8] = 0x100;
    }
    else {
      param_1[8] = 0;
    }
  }
  *param_1 = 0x28;
  param_1[1] = (int)(short)uVar4;
  param_1[2] = (int)sVar3;
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[4] = 0;
  *(ushort *)((int)param_1 + 0xe) = uVar1;
  param_1[5] = (int)*param_6 * (int)sVar3;
  param_1[6] = 0xaf0;
  param_1[7] = 0xaf0;
  param_1[9] = 0;
  return;
}


