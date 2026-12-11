
/* ==== FUN_0043c383 @ 0043c383 ==== 
 * signature: int __stdcall FUN_0043c383(int param_1)
 * body: 0043c383-0043c473
 */

int FUN_0043c383(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint local_4;
  
  iVar4 = 0;
  iVar3 = -1;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(char *)(param_1 + 0x5f2c) != '\0') {
      FUN_0050473d((undefined4 *)(param_1 + 0x551a));
      FUN_004e83e7(*(int **)(param_1 + 0xc),*(short *)(param_1 + 0x5f1a));
      iVar4 = FUN_0043ba16(param_1);
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x5156) = *(int *)(param_1 + 0x5156) + 1;
        iVar3 = FUN_004a663b(*(uint **)(param_1 + 8));
        if (32000 < iVar3) {
          piVar1 = (int *)FUN_0043b91e(&local_4);
          if (piVar1 != (int *)0x0) {
            FUN_0043b8dc(piVar1,*(uint **)(param_1 + 8));
            FUN_0043bedc(piVar1,0x7d01);
            iVar3 = 32000;
            piVar2 = (int *)FUN_0045a023((int *)piVar1[2],0);
            *piVar2 = piVar1[1];
            FUN_004e839b((uint *)piVar1[2]);
            *(undefined1 *)(param_1 + 0x5f2d) = 1;
            FUN_0043b933(local_4);
          }
        }
      }
    }
    if (*(char *)(param_1 + 0x5f2b) != '\0') {
      *(undefined2 *)(param_1 + 0x5f1c) = 0;
      FUN_0050473d((undefined4 *)(param_1 + 0xc));
      *(undefined1 *)(param_1 + 0x5f2b) = 0;
    }
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x5f2d) = 0;
    }
  }
  return iVar3;
}


