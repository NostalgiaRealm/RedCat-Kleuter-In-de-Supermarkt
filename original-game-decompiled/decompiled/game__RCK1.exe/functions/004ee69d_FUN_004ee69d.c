
/* ==== FUN_004ee69d @ 004ee69d ==== 
 * signature: undefined __stdcall FUN_004ee69d(char param_1, uint * param_2, int * param_3, int param_4)
 * body: 004ee69d-004ee719
 */

void FUN_004ee69d(char param_1,uint *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  short sVar3;
  short local_14;
  short local_c;
  short local_8;
  
  puVar1 = (undefined4 *)*param_2;
  local_8 = (short)puVar1[3];
  local_c = (short)puVar1[2];
  sVar3 = ((-(ushort)(param_1 == '\0') & 0xfffe) + 1) * (local_8 - local_c) + local_c + 2;
  if (param_1 != '\0') {
    sVar3 = sVar3 + (local_8 - local_c) + 2;
  }
  local_14 = (short)*puVar1;
  if (sVar3 < local_14) {
    sVar3 = local_14;
  }
  uVar2 = FUN_004ee5a9(sVar3,param_2);
  FUN_004ee627((int)(short)uVar2,param_2,param_3,param_4);
  return;
}


