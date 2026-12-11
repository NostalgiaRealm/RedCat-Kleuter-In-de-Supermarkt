
/* ==== FUN_00520501 @ 00520501 ==== 
 * signature: undefined4 __stdcall FUN_00520501(int * param_1)
 * body: 00520501-0052058a
 */

undefined4 FUN_00520501(int *param_1)

{
  int *piVar1;
  HANDLE hObject;
  int iVar2;
  
  hObject = *(HANDLE *)((int)param_1 + 0x17ca);
  if (hObject != (HANDLE)0x0) {
    if (*(int *)((int)param_1 + 0x17d2) == 0) {
      piVar1 = (int *)((int)param_1 + 0x173a);
      do {
        if (*piVar1 == 0) {
          *piVar1 = 1;
          *(undefined2 *)((int)param_1 + 0x1746) = 1;
          iVar2 = FUN_00520474(param_1);
          if (iVar2 == 0) {
            FUN_00520616((int)param_1);
          }
          *piVar1 = 0;
          *(undefined2 *)((int)param_1 + 0x1746) = 0;
        }
        else {
          param_1[0x5d2] = 1;
        }
        Sleep(0x32);
      } while (*(int *)((int)param_1 + 0x17d2) == 0);
    }
    *(undefined4 *)((int)param_1 + 0x17ca) = 0;
    CloseHandle(hObject);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  return 0;
}


