
/* ==== FUN_0049bef9 @ 0049bef9 ==== 
 * signature: uint * __stdcall FUN_0049bef9(int * param_1)
 * body: 0049bef9-0049c08c
 */

uint * FUN_0049bef9(int *param_1)

{
  uint *puVar1;
  short sVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  void *_Src;
  FARPROC pFVar5;
  FARPROC pFVar6;
  FARPROC pFVar7;
  FARPROC pFVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *_Dst;
  uint *local_10;
  HRSRC local_c;
  HGLOBAL local_8;
  
  local_8 = (HGLOBAL)0x0;
  local_10 = (uint *)0x0;
  puVar1 = *(uint **)(*(short *)(*param_1 + 0xc) * 0x10 + 0x1c + *DAT_00535df2);
  puVar3 = (undefined4 *)FUN_005050ac(puVar1);
  if (puVar3[1] == 0) {
    local_c = FindResourceA((HMODULE)*puVar3,s_XMethTable_0052a788,(LPCSTR)0xa);
    if (local_c == (HRSRC)0x0) goto LAB_0049c054;
    DVar4 = SizeofResource((HMODULE)*puVar3,local_c);
    sVar2 = (short)DVar4;
    local_8 = LoadResource((HMODULE)*puVar3,local_c);
    if (local_8 == (HGLOBAL)0x0) goto LAB_0049c054;
    _Src = LockResource(local_8);
  }
  else {
    pFVar5 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethResource32_0052a770);
    pFVar6 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethSize32_0052a75c);
    pFVar7 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethHandle32_0052a744);
    pFVar8 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethData32_0052a730);
    local_c = (HRSRC)GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeXMethHandle32_0052a718);
    if ((((pFVar5 == (FARPROC)0x0) || (pFVar6 == (FARPROC)0x0)) || (pFVar7 == (FARPROC)0x0)) ||
       ((pFVar8 == (FARPROC)0x0 || (local_c == (HRSRC)0x0)))) goto LAB_0049c054;
    iVar10 = (*pFVar5)(*puVar3);
    if (iVar10 == 0) goto LAB_0049c054;
    iVar9 = (*pFVar6)(*puVar3,iVar10);
    sVar2 = (short)iVar9;
    local_8 = (HGLOBAL)(*pFVar7)(*puVar3,iVar10);
    if (local_8 == (HGLOBAL)0x0) goto LAB_0049c054;
    _Src = (void *)(*pFVar8)(local_8);
  }
  uVar11 = (uint)sVar2;
  local_10 = (uint *)FUN_0050471d(uVar11,1);
  if (local_10 != (uint *)0x0) {
    _Dst = (char *)*local_10;
    FID_conflict__memcpy(_Dst,_Src,uVar11 - 1);
    iVar10 = 0;
    if (0 < (int)(uVar11 - 2)) {
      do {
        if ((*_Dst == '\0') && (*_Dst = '\r', _Dst[1] == '\0')) break;
        iVar10 = iVar10 + 1;
        _Dst = _Dst + 1;
      } while (iVar10 < (int)(uVar11 - 2));
    }
    FUN_0050503c(local_10,iVar10 + 2);
  }
LAB_0049c054:
  if (puVar3[1] == 0) {
    if (local_8 != (HGLOBAL)0x0) {
      FreeResource(local_8);
    }
  }
  else if (local_8 != (HGLOBAL)0x0) {
    (*(code *)local_c)(local_8);
  }
  FUN_005050d2(puVar1);
  return local_10;
}


