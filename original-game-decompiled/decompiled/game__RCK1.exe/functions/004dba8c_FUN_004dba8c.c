
/* ==== FUN_004dba8c @ 004dba8c ==== 
 * signature: undefined __stdcall FUN_004dba8c(int * param_1, int * param_2, int param_3)
 * body: 004dba8c-004dbb38
 */

void FUN_004dba8c(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar1 = *(uint *)(DAT_0052bef4 + 0x22);
  iVar2 = *param_1;
  iVar5 = *param_2;
  local_10 = (short)*(undefined4 *)(DAT_0052bef4 + 0x1a);
  local_e = (short)((uint)*(undefined4 *)(DAT_0052bef4 + 0x1a) >> 0x10);
  local_c = (short)*(undefined4 *)(DAT_0052bef4 + 0x1e);
  local_a = (short)((uint)*(undefined4 *)(DAT_0052bef4 + 0x1e) >> 0x10);
  if (param_3 == 0) {
    iVar2 = iVar2 - ((int)local_10 + (int)local_c);
    iVar5 = iVar5 - ((int)local_e + (int)local_a);
  }
  local_8 = (short)uVar1;
  if (local_8 == 0x5a) {
    iVar4 = -iVar5;
    iVar5 = iVar2;
  }
  else {
    if (local_8 == 0xb4) {
      iVar3 = -iVar2;
      iVar2 = iVar5;
    }
    else {
      iVar3 = iVar5;
      iVar4 = iVar2;
      if (local_8 != 0x10e) goto LAB_004dbafc;
    }
    iVar4 = iVar3;
    iVar5 = -iVar2;
  }
LAB_004dbafc:
  if ((uVar1 & 0x10000) == 0) {
    if ((uVar1 & 0x20000) != 0) {
      iVar5 = -iVar5;
    }
  }
  else {
    iVar4 = -iVar4;
  }
  if (param_3 == 0) {
    iVar4 = iVar4 + (int)local_10 + (int)local_c;
    iVar5 = iVar5 + (int)local_e + (int)local_a;
  }
  *param_1 = iVar4;
  *param_2 = iVar5;
  return;
}


