
/* ==== FUN_100043f0 @ 100043f0 ==== 
 * signature: undefined4 __stdcall FUN_100043f0(int param_1)
 * body: 100043f0-10004496
 */

undefined4 FUN_100043f0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 local_4;
  
  local_4 = 0;
  puVar3 = &DAT_10010650;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10010660,&DAT_10010650,&local_4);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
    FUN_100044c0(param_1);
    return 0;
  }
  *(undefined **)(*(int *)(param_1 + 4) + 0x38) = puVar3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,&DAT_100133d4,*(int *)(param_1 + 4) + 0x40);
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x54) = s_All_Files_100133c0._0_4_;
  *(undefined4 *)(iVar2 + 0x58) = s_All_Files_100133c0._4_4_;
  *(undefined2 *)(iVar2 + 0x5c) = s_All_Files_100133c0._8_2_;
  return 0;
}


