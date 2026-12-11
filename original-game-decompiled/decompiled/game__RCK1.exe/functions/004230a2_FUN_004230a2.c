
/* ==== FUN_004230a2 @ 004230a2 ==== 
 * signature: undefined4 __stdcall FUN_004230a2(int * param_1, int param_2, int param_3, int * param_4)
 * body: 004230a2-0042311c
 */

undefined4 FUN_004230a2(int *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    iVar2 = 1;
    iVar5 = -1;
    iVar3 = *(int *)(*param_1 + 8) + -1;
    if (-1 < iVar3) {
      do {
        iVar5 = (iVar3 - iVar4 >> 1) + iVar4;
        puVar1 = (undefined4 *)(iVar5 * 0x10 + 0x10 + *param_1);
        iVar2 = param_2 - puVar1[1];
        if (iVar2 == 0) {
          iVar2 = param_3 - puVar1[2];
        }
        if (iVar2 == 0) {
          if (param_4 != (int *)0x0) {
            *param_4 = iVar5;
          }
          return *puVar1;
        }
        if (iVar2 < 1) {
          iVar3 = iVar5 + -1;
        }
        else {
          iVar4 = iVar5 + 1;
        }
      } while (iVar4 <= iVar3);
    }
    if (0 < iVar2) {
      iVar5 = iVar5 + 1;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = iVar5;
    }
  }
  return 0xffffffff;
}


