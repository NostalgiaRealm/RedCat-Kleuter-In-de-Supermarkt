
/* ==== FUN_0046446d @ 0046446d ==== 
 * signature: undefined __stdcall FUN_0046446d(short * param_1)
 * body: 0046446d-0046457a
 */

void FUN_0046446d(short *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  byte local_18 [8];
  byte local_10 [4];
  byte local_c [4];
  byte local_8 [4];
  
  local_18[4] = 0x4d;
  local_18[5] = 0x41;
  local_18[6] = 0x43;
  local_10[0] = 0x57;
  local_10[1] = 0x49;
  local_10[2] = 0x4e;
  local_c[0] = 0x4d;
  local_c[1] = 0x41;
  local_c[2] = 0x50;
  local_8[0] = 0x41;
  local_8[1] = 0x4c;
  local_8[2] = 0x4c;
  local_18[0] = 0x4e;
  local_18[1] = 0x4f;
  local_18[2] = 0x4e;
  local_18[3] = 0x45;
  pbVar1 = (byte *)(param_1 + 1);
  if (*param_1 != 3) {
    return;
  }
  pbVar2 = (byte *)((int)param_1 + 3);
  bVar3 = FUN_00505318(pbVar2,local_18 + 4,(uint)*pbVar1,3);
  if ((short)CONCAT31(extraout_var,bVar3) == 0) {
    *param_1 = 4;
  }
  else {
    bVar3 = FUN_00505318(pbVar2,local_10,(uint)*pbVar1,3);
    if ((short)CONCAT31(extraout_var_00,bVar3) == 0) {
      param_1[0x11] = 2;
      param_1[0x12] = 0;
      *param_1 = 4;
      return;
    }
    bVar3 = FUN_00505318(pbVar2,local_c,(uint)*pbVar1,3);
    if ((short)CONCAT31(extraout_var_01,bVar3) == 0) {
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      *param_1 = 8;
      return;
    }
    bVar3 = FUN_00505318(pbVar2,local_8,(uint)*pbVar1,3);
    if ((short)CONCAT31(extraout_var_02,bVar3) == 0) {
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      *param_1 = 9;
      return;
    }
    bVar3 = FUN_00505318(pbVar2,local_18,(uint)*pbVar1,4);
    if ((short)CONCAT31(extraout_var_03,bVar3) != 0) {
      return;
    }
    *param_1 = 10;
  }
  param_1[0x11] = 1;
  param_1[0x12] = 0;
  return;
}


