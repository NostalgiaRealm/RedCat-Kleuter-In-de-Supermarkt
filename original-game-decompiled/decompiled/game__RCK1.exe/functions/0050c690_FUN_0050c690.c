
/* ==== FUN_0050c690 @ 0050c690 ==== 
 * signature: int __stdcall FUN_0050c690(int param_1, undefined1 * param_2, int param_3)
 * body: 0050c690-0050c735
 */

int FUN_0050c690(int param_1,undefined1 *param_2,int param_3)

{
  long *plVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return -0x7ffbffab;
  }
  iVar3 = FUN_0050c400(param_1);
  if (iVar3 == 0) {
    if (param_3 != 0) {
      plVar1 = (long *)(param_1 + 0x28);
      do {
        iVar3 = *(int *)(param_1 + 0x2c);
        iVar5 = *plVar1 - iVar3;
        if (iVar5 != 0) {
          if (param_3 < iVar5) {
            iVar5 = param_3;
          }
          param_3 = param_3 - iVar5;
          puVar4 = (undefined1 *)(*(int *)(param_1 + 0x20) + iVar3);
          *(int *)(param_1 + 0x2c) = iVar3 + iVar5;
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            uVar2 = *puVar4;
            puVar4 = puVar4 + 1;
            *param_2 = uVar2;
            param_2 = param_2 + 1;
          }
        }
        if (param_3 == 0) break;
        iVar3 = FUN_0050c370(param_1,*(LPVOID *)(param_1 + 0x20),*(long *)(param_1 + 0x10),plVar1);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (*plVar1 == 0) {
          return -0x7ffbffac;
        }
        *(undefined4 *)(param_1 + 0x2c) = 0;
      } while (param_3 != 0);
    }
    iVar3 = 0;
  }
  return iVar3;
}


