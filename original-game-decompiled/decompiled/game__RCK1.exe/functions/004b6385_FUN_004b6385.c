
/* ==== FUN_004b6385 @ 004b6385 ==== 
 * signature: int __stdcall FUN_004b6385(int param_1)
 * body: 004b6385-004b6408
 */

int FUN_004b6385(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint _Size;
  
  iVar4 = 0;
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 0x3c);
  if (piVar2 != (int *)0x0) {
    WaitForSingleObject((HANDLE)piVar2[8],0xffffffff);
    if (*(void **)(param_1 + 0x40) != (void *)0x0) {
      _Size = piVar2[3] - (int)*(short *)(param_1 + 0x48);
      if (*(uint *)(param_1 + 0x44) <= _Size) {
        _Size = *(uint *)(param_1 + 0x44);
      }
      *(int *)(param_1 + 0x34) = piVar2[3];
      FID_conflict__memcpy
                (*(void **)(param_1 + 0x40),(void *)(*piVar2 + (int)*(short *)(param_1 + 0x48)),
                 _Size);
      *(undefined2 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      piVar3 = *(int **)(iVar1 + 0x1c);
      (**(code **)(*piVar3 + 0x24))(piVar3,*(undefined4 *)(param_1 + 0x24));
    }
    iVar4 = piVar2[5];
    FUN_004b604a(param_1,*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return iVar4;
}


