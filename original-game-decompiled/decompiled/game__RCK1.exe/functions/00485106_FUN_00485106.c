
/* ==== FUN_00485106 @ 00485106 ==== 
 * signature: undefined4 __stdcall FUN_00485106(undefined4 param_1, ushort param_2, int * param_3)
 * body: 00485106-00485162
 */

undefined4 FUN_00485106(undefined4 param_1,ushort param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  ushort *puVar3;
  int local_c;
  int local_8;
  
  local_c = *param_3;
  local_8 = param_3[1];
  FUN_0048353d(&local_c);
  puVar3 = FUN_004731d9(DAT_00535d1a,param_2,'\x01',(ushort *)0x0);
  if (puVar3 != (ushort *)0x0) {
    iVar1 = *(int *)puVar3;
    puVar2 = *(uint **)(puVar3 + 2);
    *(int *)puVar3 = local_c;
    *(int *)(puVar3 + 2) = local_8;
    FUN_004834fe(iVar1,puVar2);
  }
  return 0;
}


