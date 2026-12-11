
/* ==== FUN_004288d6 @ 004288d6 ==== 
 * signature: int __stdcall FUN_004288d6(int param_1, int param_2)
 * body: 004288d6-00428944
 */

int FUN_004288d6(int param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    if (param_2 == 0) {
      piVar1 = (int *)(param_1 + 8);
      FUN_00426567(*piVar1);
      sVar2 = FUN_004267b3(*piVar1,*(int *)(param_1 + 0xc),4);
      iVar3 = FUN_004b6ca8(sVar2);
      if (iVar3 == 0) {
        FUN_004276d5(*piVar1,8);
        *(undefined1 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x16) = 0;
      }
      FUN_0042658d(*piVar1);
      sVar2 = FUN_00426f47(*piVar1,*(int *)(param_1 + 0xc));
      iVar3 = (int)sVar2;
    }
    else {
      iVar3 = -0x7ffbffab;
    }
  }
  else {
    iVar3 = -0x7ffbffaf;
  }
  return iVar3;
}


