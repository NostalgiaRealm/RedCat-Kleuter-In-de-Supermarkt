
/* ==== FUN_0049c267 @ 0049c267 ==== 
 * signature: undefined __stdcall FUN_0049c267(uint * param_1, short param_2)
 * body: 0049c267-0049c452
 */

void FUN_0049c267(uint *param_1,short param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  HRSRC hResInfo;
  HGLOBAL hResData;
  FARPROC pFVar4;
  FARPROC pFVar5;
  uint *puVar6;
  int iVar7;
  char **ppcVar8;
  HMODULE local_130;
  char *local_12c;
  byte local_128 [262];
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 *local_1a;
  FARPROC local_14;
  FARPROC local_10;
  FARPROC local_c;
  uint *local_8;
  
  local_130 = (HMODULE)0x0;
  ppcVar8 = &local_12c;
  for (iVar7 = 0x45; iVar7 != 0; iVar7 = iVar7 + -1) {
    *ppcVar8 = (char *)0x0;
    ppcVar8 = ppcVar8 + 1;
  }
  *(undefined2 *)ppcVar8 = 0;
  local_8 = param_1;
  puVar3 = (undefined4 *)FUN_005050ac(param_1);
  local_130 = (HMODULE)*puVar3;
  local_22 = puVar3[1];
  if (puVar3[1] == 0) {
    hResInfo = FindResourceA(local_130,s_XMethTable_0052a788,(LPCSTR)0xa);
    if (hResInfo == (HRSRC)0x0) {
      return;
    }
    SizeofResource(local_130,hResInfo);
    hResData = LoadResource(local_130,hResInfo);
    if (hResData == (HGLOBAL)0x0) {
      return;
    }
    local_12c = LockResource(hResData);
  }
  else {
    pFVar4 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethResource32_0052a770);
    pFVar5 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethSize32_0052a75c);
    local_14 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethHandle32_0052a744);
    local_10 = GetProcAddress((HMODULE)puVar3[2],s_ThunkGetXMethData32_0052a730);
    local_c = GetProcAddress((HMODULE)puVar3[2],s_ThunkFreeXMethHandle32_0052a718);
    if ((((pFVar4 == (FARPROC)0x0) || (pFVar5 == (FARPROC)0x0)) || (local_14 == (FARPROC)0x0)) ||
       ((local_10 == (FARPROC)0x0 || (local_c == (FARPROC)0x0)))) goto LAB_0049c440;
    iVar7 = (*pFVar4)(local_130);
    if (iVar7 == 0) {
      return;
    }
    (*pFVar5)(local_130,iVar7);
    hResData = (HGLOBAL)(*local_14)(local_130,iVar7);
    if (hResData == (HGLOBAL)0x0) {
      return;
    }
    local_12c = (char *)(*local_10)(hResData);
    local_1e = puVar3[2];
  }
  do {
    pcVar1 = local_12c + 1;
    cVar2 = *local_12c;
    local_12c = pcVar1;
  } while (cVar2 != '\0');
  cVar2 = *pcVar1;
  local_1a = puVar3;
  while (cVar2 != '\0') {
    FUN_004b9df2(local_12c,local_128,0x104);
    local_12c = local_12c + local_128[0] + 1;
    puVar6 = FUN_00487f19(local_128,param_2);
    if (puVar6 == (uint *)0x0) break;
    FUN_00487c11((int *)puVar6,FUN_0049c5e0,&local_130);
    cVar2 = *local_12c;
  }
  if (puVar3[1] == 0) {
    FreeResource(hResData);
  }
  else {
    (*local_c)();
  }
LAB_0049c440:
  FUN_005050d2(local_8);
  return;
}


