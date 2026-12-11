
/* ==== FUN_004edee1 @ 004edee1 ==== 
 * signature: undefined1 __stdcall FUN_004edee1(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, int * param_5)
 * body: 004edee1-004edf87
 */

undefined1
FUN_004edee1(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  iVar3 = 0;
  pcVar1 = *(code **)(*param_1 + 0x18);
  FUN_005050ac(*(uint **)(*param_1 + 0x14));
  iVar4 = -1;
  local_c = *(int *)(*param_1 + 8) + -1;
  sVar2 = 1;
  if (-1 < local_c) {
    do {
      iVar4 = (local_c - iVar3 >> 1) + iVar3;
      sVar2 = (*pcVar1)(param_1,param_2,param_3,iVar4);
      if (sVar2 == 0) {
        local_5 = 1;
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = *(undefined4 *)(*param_1 + 0x20 + iVar4 * 8);
        }
        goto LAB_004edf50;
      }
      if (sVar2 < 1) {
        local_c = iVar4 + -1;
      }
      else {
        iVar3 = iVar4 + 1;
      }
    } while (iVar3 <= local_c);
  }
  if (0 < sVar2) {
    iVar4 = iVar4 + 1;
  }
LAB_004edf50:
  if (param_5 != (int *)0x0) {
    *param_5 = iVar4;
  }
  FUN_005050d2(*(uint **)(*param_1 + 0x14));
  return local_5;
}


