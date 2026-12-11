
/* ==== FUN_10004b10 @ 10004b10 ==== 
 * signature: undefined4 __stdcall FUN_10004b10(int param_1, int param_2)
 * body: 10004b10-10004dbf
 */

undefined4 FUN_10004b10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 **ppuVar6;
  undefined1 **ppuStack_240;
  int *piStack_23c;
  undefined4 *puStack_238;
  undefined1 *puStack_234;
  undefined4 uStack_230;
  char acStack_224 [12];
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 auStack_130 [16];
  char acStack_120 [28];
  undefined1 local_104 [260];
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff87;
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x18);
  local_218 = *(undefined4 *)(iVar3 + 8);
  local_214 = *(undefined4 *)(iVar3 + 0xc);
  uStack_230 = 0x104;
  local_210 = *(undefined4 *)(iVar3 + 0x10);
  local_20c = *(undefined4 *)(iVar3 + 0x14);
  puStack_234 = local_104;
  piStack_23c = *(int **)(iVar2 + 0x24);
  puStack_238 = &local_218;
  ppuStack_240 = (undefined1 **)0x10004b81;
  (**(code **)(*piStack_23c + 0x44))();
  ppuStack_240 = &puStack_234;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x34))();
  if (*(int *)(*(int *)(param_1 + 4) + 0x158) == 0) {
    _strncpy(acStack_224,acStack_120,0x104);
    ppuVar6 = &puStack_238;
    pcVar5 = &DAT_100106d0;
    pcVar4 = *(char **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (*(code *)**(undefined4 **)pcVar4)();
    if (((iVar2 == 0) && (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&stack0xfffffdb4), iVar2 == 0)
        ) && (ppuVar6 != (undefined4 **)0x0)) {
      (*(code *)(*ppuVar6)[0xc])(ppuVar6,auStack_130,&puStack_234,0x104);
    }
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    pcVar5 = acStack_224;
    pcVar4 = acStack_120;
    (**(code **)(*piVar1 + 0x24))(piVar1);
  }
  if ((char)puStack_234 == DAT_100133d4) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdb;
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&puStack_234,1);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
    (**(code **)(*piVar1 + 0xc))(piVar1,0,&ppuStack_240);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x54))(piVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffd5;
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  *(char **)(iVar2 + 0x40) = pcVar4;
  *(char **)(iVar2 + 0x44) = pcVar5;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x2c))(piVar1,*(int *)(param_1 + 4) + 0x40);
  iVar3 = *(int *)(param_1 + 4) + 0x3c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,0x20);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  if ((iVar3 < 0) || (2 < iVar3)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x48) = iVar3;
  if (iVar3 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,1,2);
  }
  else if (iVar3 == 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0,2);
  }
  else {
    if (iVar3 != 2) goto LAB_10004d92;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,2,2);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar1 + 8))(piVar1);
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar1 + 0x20))(piVar1,*(int *)(param_1 + 4) + 0x4c);
LAB_10004d92:
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


