
/* ==== FUN_004dbfc5 @ 004dbfc5 ==== 
 * signature: undefined __stdcall FUN_004dbfc5(short * param_1, short * param_2)
 * body: 004dbfc5-004dc099
 */

void FUN_004dbfc5(short *param_1,short *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_3c [2];
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_28;
  ushort local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  int local_c;
  int local_8;
  
  local_c = (int)*param_1;
  local_8 = (int)*param_2;
  piVar2 = (int *)(DAT_0052bef4 + 0xe);
  piVar3 = local_3c;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  if ((local_28 != 0) || ((local_26 & 0x7ff) != 0)) {
    FUN_004dba8c(&local_c,&local_8,0);
  }
  if (local_3c[1] == 0) {
    if (local_3c[0] != 0) {
      local_c = local_c + ((int)local_20 - (int)local_30);
      local_8 = local_8 + ((int)local_1e - (int)local_2e);
    }
  }
  else {
    local_c = MulDiv(local_c - local_30,(int)local_24,(int)local_34);
    local_c = local_c + local_20;
    local_8 = MulDiv(local_8 - local_2e,(int)local_22,(int)local_32);
    local_8 = local_8 + local_1e;
  }
  *param_1 = (short)local_c;
  *param_2 = (short)local_8;
  return;
}


