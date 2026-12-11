
/* ==== FUN_004dbbfa @ 004dbbfa ==== 
 * signature: undefined __stdcall FUN_004dbbfa(int * param_1)
 * body: 004dbbfa-004dbd5b
 */

void FUN_004dbbfa(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_44 [2];
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_30;
  ushort local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  short local_26;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1[2];
  local_8 = param_1[3];
  piVar2 = (int *)(DAT_0052bef4 + 0xe);
  piVar3 = local_44;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  if ((local_30 != 0) || ((local_2e & 0x7ff) != 0)) {
    FUN_004dba8c(&local_14,&local_10,0);
    FUN_004dba8c(&local_c,&local_8,0);
    FUN_004dba4e(&local_14);
  }
  if (local_44[1] == 0) {
    if (local_44[0] != 0) {
      local_14 = FUN_004dbbd9(local_14,(int)local_28 - (int)local_38);
      local_10 = FUN_004dbbd9(local_10,(int)local_26 - (int)local_36);
      local_c = FUN_004dbbd9(local_c,(int)local_28 - (int)local_38);
      local_8 = FUN_004dbbd9(local_8,(int)local_26 - (int)local_36);
    }
  }
  else {
    local_14 = MulDiv(local_14 - local_38,(int)local_2c,(int)local_3c);
    local_14 = local_14 + local_28;
    local_10 = MulDiv(local_10 - local_36,(int)local_2a,(int)local_3a);
    local_10 = local_10 + local_26;
    local_c = MulDiv(local_c - local_38,(int)local_2c,(int)local_3c);
    local_c = local_c + local_28;
    local_8 = MulDiv(local_8 - local_36,(int)local_2a,(int)local_3a);
    local_8 = local_8 + local_26;
    if (local_c == local_14) {
      local_c = local_14 + 1;
    }
    if (local_10 == local_8) {
      local_8 = local_10 + 1;
    }
  }
  *param_1 = local_14;
  param_1[1] = local_10;
  param_1[2] = local_c;
  param_1[3] = local_8;
  return;
}


