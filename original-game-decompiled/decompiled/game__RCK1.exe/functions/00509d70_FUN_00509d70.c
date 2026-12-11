
/* ==== FUN_00509d70 @ 00509d70 ==== 
 * signature: undefined4 __cdecl FUN_00509d70(int param_1, int * param_2)
 * body: 00509d70-00509dc6
 */

undefined4 __cdecl FUN_00509d70(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 local_1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    puStack_14 = (undefined1 *)0x509d8c;
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_NeedsRegistration_0052c79c);
    *(byte **)(param_1 + 0x48) = pbVar1;
  }
  puStack_14 = &local_1;
  uStack_18 = 6;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2);
  puVar3 = (undefined1 *)0x0;
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)((int)&uStack_18 + 3);
    iVar2 = 0;
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),uStack_18._3_1_);
}


