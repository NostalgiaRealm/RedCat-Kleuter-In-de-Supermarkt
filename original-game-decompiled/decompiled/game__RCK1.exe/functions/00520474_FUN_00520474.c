
/* ==== FUN_00520474 @ 00520474 ==== 
 * signature: int __stdcall FUN_00520474(int * param_1)
 * body: 00520474-00520500
 */

int FUN_00520474(int *param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*param_1 != 0) {
    iVar2 = FUN_0052026b((int)param_1);
  }
  if ((iVar2 == 0) && (*(int *)((int)param_1 + 0x16) != 0)) {
    uVar1 = 0;
    if (*(ushort *)(param_1 + 0xb) != 0) {
      do {
        if ((param_1[(uint)uVar1 * 0x25 + 0xc] != 1) && (param_1[(uint)uVar1 * 0x25 + 0xc] != 0)) {
          iVar2 = 1;
          break;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(ushort *)(param_1 + 0xb));
    }
  }
  if (iVar2 == 0) {
    if ((*(int *)((int)param_1 + 0x1736) == 0) || (*(short *)((int)param_1 + 0x1746) == 0)) {
      FUN_00520746((int)param_1);
    }
    else {
      param_1[0x5d4] = 0;
      PostMessageA(*(HWND *)((int)param_1 + 0x1742),0x69b,0,(LPARAM)param_1);
    }
  }
  return iVar2;
}


