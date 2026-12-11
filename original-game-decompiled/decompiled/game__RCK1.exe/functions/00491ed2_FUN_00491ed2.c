
/* ==== FUN_00491ed2 @ 00491ed2 ==== 
 * signature: undefined __stdcall FUN_00491ed2(uint * param_1, ushort param_2, int * param_3)
 * body: 00491ed2-00491f31
 */

void FUN_00491ed2(uint *param_1,ushort param_2,int *param_3)

{
  ushort *puVar1;
  int iVar2;
  uint *puVar3;
  int local_c;
  uint *local_8;
  
  local_c = *param_3;
  local_8 = (uint *)param_3[1];
  FUN_0048353d(&local_c);
  puVar1 = FUN_004731d9(param_1,param_2,'\x01',(ushort *)0x0);
  iVar2 = local_c;
  puVar3 = local_8;
  if (puVar1 != (ushort *)0x0) {
    iVar2 = *(int *)puVar1;
    puVar3 = *(uint **)(puVar1 + 2);
    *(int *)puVar1 = local_c;
    *(uint **)(puVar1 + 2) = local_8;
  }
  FUN_004834fe(iVar2,puVar3);
  return;
}


