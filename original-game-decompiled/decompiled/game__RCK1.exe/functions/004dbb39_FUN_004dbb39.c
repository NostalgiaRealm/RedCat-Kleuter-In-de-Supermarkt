
/* ==== FUN_004dbb39 @ 004dbb39 ==== 
 * signature: undefined __stdcall FUN_004dbb39(int * param_1, int * param_2)
 * body: 004dbb39-004dbbd8
 */

void FUN_004dbb39(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar1 = *(uint *)(DAT_0052bef4 + 0x22);
  local_10 = (short)*(undefined4 *)(DAT_0052bef4 + 0x1a);
  local_c = (short)*(undefined4 *)(DAT_0052bef4 + 0x1e);
  local_e = (short)((uint)*(undefined4 *)(DAT_0052bef4 + 0x1a) >> 0x10);
  iVar4 = (*param_1 - (int)local_10) - (int)local_c;
  local_a = (short)((uint)*(undefined4 *)(DAT_0052bef4 + 0x1e) >> 0x10);
  iVar2 = (*param_2 - (int)local_e) - (int)local_a;
  local_8 = (short)uVar1;
  if (local_8 == 0x5a) {
    iVar3 = -iVar4;
    iVar4 = iVar2;
  }
  else if (local_8 == 0xb4) {
    iVar3 = -iVar2;
    iVar4 = -iVar4;
  }
  else {
    iVar3 = iVar2;
    if (local_8 == 0x10e) {
      iVar3 = iVar4;
      iVar4 = -iVar2;
    }
  }
  if ((uVar1 & 0x10000) == 0) {
    if ((uVar1 & 0x20000) != 0) {
      iVar3 = -iVar3;
    }
  }
  else {
    iVar4 = -iVar4;
  }
  *param_1 = local_10 + iVar4 + (int)local_c;
  *param_2 = local_e + iVar3 + (int)local_a;
  return;
}


