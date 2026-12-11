
/* ==== FUN_004e3001 @ 004e3001 ==== 
 * signature: undefined4 * __stdcall FUN_004e3001(void)
 * body: 004e3001-004e32a9
 */

undefined4 * FUN_004e3001(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  HANDLE pvVar4;
  DWORD DVar5;
  undefined4 *lpParameter;
  int unaff_EBP;
  undefined4 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  DWORD dwLanguageId;
  LPSTR lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  
  FUN_00512b2c();
  puVar6 = (undefined4 *)((int)lpParameter + 0xc2);
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)((int)lpParameter + 0xea) = 0;
  uVar2 = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)((int)lpParameter + 0xee) = 0;
  iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,uVar2,puVar6,0);
  *(int *)((int)lpParameter + 0xe6) = iVar3;
  if (-1 < iVar3) {
    piVar1 = (int *)(*(int *)(unaff_EBP + 0xc) + 0xc);
    *(undefined2 *)(lpParameter + 0x1e) = *(undefined2 *)(*piVar1 + 0xe);
    lpParameter[0x1d] = *(undefined4 *)(*piVar1 + 4);
    *(undefined4 *)((int)lpParameter + 0x7a) = *(undefined4 *)(*piVar1 + 8);
    *(undefined4 *)((int)lpParameter + 0xaa) = 0x18;
    *(undefined4 *)((int)lpParameter + 0xba) = 0x41a00000;
    *(undefined4 *)((int)lpParameter + 0xb2) = 0x3f800000;
    *(undefined4 *)((int)lpParameter + 0xae) = 0x3f800000;
    *(undefined4 *)((int)lpParameter + 0xb6) = 0x41a00000;
    if (0x3f800000 < DAT_0052bff4) {
      DAT_0052bff4 = 0x3f800000;
    }
    if (DAT_0052bff4 < 0x3dcccccd) {
      DAT_0052bff4 = 0x3dcccccd;
    }
    *(int *)((int)lpParameter + 0xbe) = DAT_0052bff4;
    (**(code **)(*(int *)*puVar6 + 0x30))((int *)*puVar6,(undefined4 *)((int)lpParameter + 0xaa));
    *(undefined4 *)((int)lpParameter + 0x7e) = 0;
    *(undefined4 *)((int)lpParameter + 0x82) = 0;
    *(undefined4 *)((int)lpParameter + 0x86) = 0;
    (**(code **)(*(int *)*puVar6 + 0x40))((int *)*puVar6,(int)lpParameter + 0x7e);
    *(undefined4 *)((int)lpParameter + 0x7e) = 0;
    *(undefined4 *)((int)lpParameter + 0x82) = 0;
    *(undefined4 *)((int)lpParameter + 0x86) = 0x3f800000;
    (**(code **)(*(int *)*puVar6 + 0x38))((int *)*puVar6,(int)lpParameter + 0x7e);
    puVar6 = (undefined4 *)((int)lpParameter + 0xc6);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      *puVar6 = pvVar4;
      if (pvVar4 == (HANDLE)0x0) {
        MessageBoxA((HWND)0x0,s_Error_0052c0d8,s_Error_creating_events_0052c120,0x2000);
        goto LAB_004e3173;
      }
      puVar6 = puVar6 + 1;
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    } while (*(uint *)(unaff_EBP + -0x10) < 5);
    lpParameter[1] = 0;
    *lpParameter = 0;
    iVar3 = FUN_0050ca00(0x4c);
    *(int *)(unaff_EBP + -0x10) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x48) = 0;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    lpParameter[0x16] = iVar3;
    iVar3 = FUN_0050ca00(0x4c);
    *(int *)(unaff_EBP + -0x14) = iVar3;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x48) = 0;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    lpParameter[0x17] = iVar3;
    _memset(lpParameter + 2,0,0x28);
    lpParameter[4] = 0;
    lpParameter[5] = 0;
    lpParameter[2] = 0x28;
    _memset(lpParameter + 0xc,0,0x28);
    lpParameter[0xe] = 0;
    lpParameter[0xf] = 0;
    lpParameter[6] = *(undefined4 *)((int)lpParameter + 0xd2);
    lpParameter[0x10] = *(undefined4 *)((int)lpParameter + 0xd6);
    lpParameter[0x18] = 0;
    lpParameter[0xc] = 0x28;
    pvVar4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,4000,FUN_004e38ec,lpParameter,4,
                          (LPDWORD)((int)lpParameter + 0xa6));
    *(HANDLE *)((int)lpParameter + 0xa2) = pvVar4;
    lpParameter[0x19] = 0;
    lpParameter[0x1a] = 0;
    lpParameter[0x1b] = 1;
    lpParameter[0x1c] = 1;
    if (*(int *)((int)lpParameter + 0xa6) == 0) {
      Arguments = (va_list *)0x0;
      lpBuffer = (LPSTR)(unaff_EBP + -0x10);
      nSize = 0;
      dwLanguageId = 0x400;
      DVar5 = GetLastError();
      FormatMessageA(0x1100,(LPCVOID)0x0,DVar5,dwLanguageId,lpBuffer,nSize,Arguments);
      MessageBoxA((HWND)0x0,*(LPCSTR *)(unaff_EBP + -0x10),s_GetLastError_0052c110,0x40);
      LocalFree(*(HLOCAL *)(unaff_EBP + -0x10));
    }
    DVar5 = timeGetTime();
    *(DWORD *)((int)lpParameter + 0xde) = DVar5;
  }
LAB_004e3173:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return lpParameter;
}


