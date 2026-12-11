
/* ==== FUN_005168f0 @ 005168f0 ==== 
 * signature: undefined4 __cdecl FUN_005168f0(uint param_1)
 * body: 005168f0-0051697f
 */

undefined4 __cdecl FUN_005168f0(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00539900) {
    piVar1 = (int *)((int)&DAT_00539800 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    piVar3 = (int *)(*piVar1 + iVar2);
    if (((*(byte *)(piVar3 + 1) & 1) != 0) && (*piVar3 != -1)) {
      if (DAT_0052cd54 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00516956;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00516956:
      *(undefined4 *)(*piVar1 + iVar2) = 0xffffffff;
      return 0;
    }
  }
  DAT_0052cc80 = 9;
  DAT_0052cc84 = 0;
  return 0xffffffff;
}


