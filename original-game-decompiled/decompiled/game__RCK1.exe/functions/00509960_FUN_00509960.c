
/* ==== FUN_00509960 @ 00509960 ==== 
 * signature: uint __cdecl FUN_00509960(int param_1, int * param_2)
 * body: 00509960-005099b6
 */

uint __cdecl FUN_00509960(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 local_1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    puStack_14 = (undefined1 *)0x50997c;
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),(byte *)s_FileHasXtraEntriesAdded_0052c720);
    *(byte **)(param_1 + 0x30) = pbVar1;
  }
  puStack_14 = &local_1;
  uStack_18 = 6;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2);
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
  return uStack_18 >> 0x18;
}


