
/* ==== FUN_0050a080 @ 0050a080 ==== 
 * signature: undefined4 __cdecl FUN_0050a080(int param_1, int * param_2)
 * body: 0050a080-0050a0d9
 */

undefined4 __cdecl FUN_0050a080(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x58) == 0) {
    puStack_14 = (undefined1 *)0x50a09c;
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_SavedInstance_0052c7d8);
    *(byte **)(param_1 + 0x58) = pbVar1;
  }
  puStack_14 = local_4;
  uStack_18 = 2;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2);
  if (iVar2 != 0) {
    puVar3 = &uStack_18;
    iVar2 = 3;
    do {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  return uStack_18;
}


