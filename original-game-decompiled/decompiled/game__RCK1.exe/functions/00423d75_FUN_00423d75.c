
/* ==== FUN_00423d75 @ 00423d75 ==== 
 * signature: undefined1 __stdcall FUN_00423d75(int param_1, int param_2)
 * body: 00423d75-00423df5
 */

undefined1 FUN_00423d75(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  uint local_8;
  
  uVar4 = 0;
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar4 = 1;
  }
  else if ((*(int **)(param_1 + 0x8a) == (int *)0x0) ||
          (*(int *)(**(int **)(param_1 + 0x8a) + param_2 * 4) == 0)) {
    FUN_00426567(param_1);
    iVar1 = FUN_0042645d(param_1,param_2);
    uVar2 = FUN_004e09e9(*(int *)(param_1 + 0xe),&local_8);
    if ((short)uVar2 == 0) {
      iVar3 = FUN_0042431d(param_1,param_2);
      if ((uint)(*(int *)(iVar1 + 8) + *(int *)(param_1 + 0x92) + iVar3) <= local_8) {
        uVar4 = 1;
      }
    }
    FUN_0042658d(param_1);
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


