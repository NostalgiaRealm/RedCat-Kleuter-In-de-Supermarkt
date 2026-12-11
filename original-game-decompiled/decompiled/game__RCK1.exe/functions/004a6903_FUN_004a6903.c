
/* ==== FUN_004a6903 @ 004a6903 ==== 
 * signature: undefined __stdcall FUN_004a6903(int param_1, int param_2, undefined4 param_3, byte param_4)
 * body: 004a6903-004a69b0
 */

void FUN_004a6903(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *in_stack_00000020;
  uint local_24 [8];
  
  FUN_004a6693(param_1,param_2,param_3,in_stack_00000020);
  if ((param_4 & 0x20) != 0) {
    puVar3 = (undefined4 *)(param_1 + 0x78);
    puVar4 = (undefined4 *)(param_2 + 0x78);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  puVar1 = FUN_004ece2f(local_24,(uint *)&param_4,(uint *)&DAT_005372b8);
  if ((((*puVar1 != 0) || (puVar1[1] != 0)) || (puVar1[2] != 0)) || (puVar1[3] != 0)) {
    if ((param_4 & 0x10) != 0) {
      *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_1 + 0x60);
    }
    if ((param_4 & 8) != 0) {
      *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x48);
    }
    if ((param_4 & 2) != 0) {
      *(undefined1 *)(param_2 + 0x1e) = *(undefined1 *)(param_1 + 0x1e);
      *(undefined2 *)(param_2 + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
    }
  }
  return;
}


