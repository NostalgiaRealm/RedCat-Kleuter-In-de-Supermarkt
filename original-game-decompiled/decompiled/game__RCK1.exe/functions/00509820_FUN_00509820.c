
/* ==== FUN_00509820 @ 00509820 ==== 
 * signature: undefined8 __cdecl FUN_00509820(int param_1, int * param_2)
 * body: 00509820-0050987d
 */

undefined8 __cdecl FUN_00509820(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 local_8 [8];
  
  if (*(int *)(param_1 + 0x28) == 0) {
    puStack_18 = (undefined1 *)0x50983c;
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),&DAT_0052c710);
    *(byte **)(param_1 + 0x28) = pbVar1;
  }
  puStack_18 = local_8;
  uStack_1c = 5;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2);
  if (iVar2 != 0) {
    puVar3 = &uStack_1c;
    iVar2 = 7;
    do {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  return CONCAT44(puStack_18,uStack_1c);
}


