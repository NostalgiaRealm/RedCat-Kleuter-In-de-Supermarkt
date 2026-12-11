
/* ==== FUN_0049bc39 @ 0049bc39 ==== 
 * signature: int __stdcall FUN_0049bc39(undefined4 param_1, int param_2)
 * body: 0049bc39-0049bc8e
 */

int FUN_0049bc39(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  
  if (DAT_00535dee != (int *)0x0) {
    sVar3 = 0;
    iVar2 = *DAT_00535dee;
    if (0 < *(short *)(iVar2 + 8)) {
      do {
        piVar1 = (int *)(sVar3 * 10 + 0x14 + iVar2);
        if (*(int *)(sVar3 * 10 + 0x18 + iVar2) == param_2) {
          FUN_0049cddc(*piVar1);
          iVar2 = *piVar1;
          *piVar1 = 0;
          piVar1[1] = 0;
          return iVar2;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < *(short *)(iVar2 + 8));
    }
  }
  return 0;
}


