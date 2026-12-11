
/* ==== FUN_00509aa0 @ 00509aa0 ==== 
 * signature: undefined4 __cdecl FUN_00509aa0(int param_1, int * param_2)
 * body: 00509aa0-00509af9
 */

undefined4 __cdecl FUN_00509aa0(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x38) == 0) {
    puStack_14 = (undefined1 *)0x509abc;
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s__rt_XtraDictList_0052c748);
    *(byte **)(param_1 + 0x38) = pbVar1;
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


