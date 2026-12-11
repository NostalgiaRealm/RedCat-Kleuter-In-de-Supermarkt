
/* ==== FUN_004b619a @ 004b619a ==== 
 * signature: DWORD __stdcall FUN_004b619a(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004b619a-004b6281
 */

DWORD FUN_004b619a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int *piVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  long local_8;
  DWORD local_4;
  
  piVar1 = param_1 + 6;
  if (*piVar1 == 0) {
    *piVar1 = 1;
    pvVar2 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
    param_1[7] = pvVar2;
    if (pvVar2 == (HANDLE)0x0) {
      DVar3 = GetLastError();
      goto LAB_004b6259;
    }
    pvVar2 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
    param_1[8] = pvVar2;
    if (pvVar2 == (HANDLE)0x0) {
      DVar3 = GetLastError();
      goto LAB_004b6259;
    }
    pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x2000,FUN_004b629e,param_1,0,&local_4);
    if (pvVar2 == (HANDLE)0x0) {
      DVar3 = GetLastError();
      goto LAB_004b6259;
    }
  }
  param_1[4] = param_2;
  param_1[1] = param_3;
  param_1[2] = param_5;
  *param_1 = param_4;
  param_1[3] = 0;
  param_1[5] = 0x80040057;
  ReleaseSemaphore((HANDLE)param_1[7],1,&local_8);
  DVar3 = param_1[5];
LAB_004b6259:
  if (DVar3 != 0x80040057) {
    *piVar1 = 0;
    FUN_004b6282(param_1 + 8);
    FUN_004b6282(param_1 + 7);
  }
  return DVar3;
}


