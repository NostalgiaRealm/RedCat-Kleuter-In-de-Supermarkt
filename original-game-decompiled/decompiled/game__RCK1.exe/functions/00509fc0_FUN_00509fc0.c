
/* ==== FUN_00509fc0 @ 00509fc0 ==== 
 * signature: undefined __cdecl FUN_00509fc0(undefined4 param_1, int param_2, int * param_3)
 * body: 00509fc0-0050a034
 */

void __cdecl FUN_00509fc0(undefined4 param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uStack_24;
  undefined4 **ppuStack_20;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *local_10 [4];
  
  if (*(int *)(param_2 + 0x54) == 0) {
    ppuStack_20 = (undefined4 **)0x509fdc;
    pbVar1 = FUN_00508400(*(int **)(param_2 + 0xc),(byte *)s_InterfaceID_0052c7cc);
    *(byte **)(param_2 + 0x54) = pbVar1;
  }
  uVar6 = *(undefined4 *)(param_2 + 0x54);
  ppuStack_20 = local_10;
  uVar5 = 0x10;
  uStack_24 = 7;
  iVar2 = (**(code **)(*param_3 + 0x14))(param_3);
  if (iVar2 != 0) {
    puVar3 = &uStack_24;
    iVar2 = 0xf;
    do {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  *local_10[0] = uStack_24;
  local_10[0][1] = ppuStack_20;
  local_10[0][2] = uVar5;
  local_10[0][3] = uVar6;
  return;
}


