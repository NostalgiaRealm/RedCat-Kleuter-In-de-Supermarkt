
/* ==== FUN_0047749b @ 0047749b ==== 
 * signature: undefined __stdcall FUN_0047749b(ushort param_1, undefined4 param_2, undefined2 param_3, uint * param_4)
 * body: 0047749b-00477504
 */

void FUN_0047749b(ushort param_1,undefined4 param_2,undefined2 param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 local_14;
  undefined2 local_10;
  uint local_e [2];
  
  local_14 = param_2;
  local_10 = param_3;
  FUN_0050f820(local_e,param_4);
  iVar2 = FUN_004fd404(DAT_00535d26,&local_14);
  bVar1 = FUN_004825e8();
  if (bVar1) {
    puVar3 = FUN_004731d9(DAT_00535d22,param_1,'\x01',(ushort *)0x0);
    if (puVar3 != (ushort *)0x0) {
      puVar3[0] = 4;
      puVar3[1] = 0;
      *(int *)(puVar3 + 2) = (int)(short)iVar2;
    }
  }
  return;
}


