/* Ghidra 12.1.4 generated C-like pseudocode for 001.x32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined __stdcall FUN_10001000(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001000-10001018
 */

void FUN_10001000(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001020 @ 10001020 ==== 
 * signature: undefined __stdcall FUN_10001020(int param_1)
 * body: 10001020-10001038
 */

void FUN_10001020(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001040 @ 10001040 ==== 
 * signature: int __stdcall FUN_10001040(undefined4 * param_1)
 * body: 10001040-1000108c
 */

int FUN_10001040(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001160(param_1);
    }
    FUN_10002d10(param_1,(int *)piVar1[3]);
    DAT_10009e54 = DAT_10009e54 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: undefined4 __stdcall FUN_10001090(int * param_1, undefined4 * param_2)
 * body: 10001090-1000111f
 */

undefined4 FUN_10001090(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10002cc0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar2 = *(code **)(iVar1 + 4);
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_10009e54 = DAT_10009e54 + 1;
    if (this != (void *)0x0) {
      piVar3 = (int *)FUN_10001140(this,&local_4);
      goto LAB_100010e5;
    }
  }
  piVar3 = (int *)0x0;
LAB_100010e5:
  if (piVar3 == (int *)0x0) {
    uVar4 = 0x80040002;
  }
  else {
    uVar4 = 0;
    if (local_4 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      *param_1 = 0;
      return unaff_EBX;
    }
  }
  *param_2 = piVar3;
  return uVar4;
}



/* ==== FUN_10001120 @ 10001120 ==== 
 * signature: undefined4 __stdcall FUN_10001120(void)
 * body: 10001120-10001124
 */

undefined4 FUN_10001120(void)

{
  return 0;
}



/* ==== FUN_10001130 @ 10001130 ==== 
 * signature: undefined __stdcall FUN_10001130(void)
 * body: 10001130-10001132
 */

void FUN_10001130(void)

{
  return;
}



/* ==== FUN_10001133 @ 10001133 ==== 
 * signature: undefined FUN_10001133(void)
 * body: 10001133-1000113f
 */

void __thiscall FUN_10001133(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = &PTR_FUN_10006250;
  *param_2 = 0;
  return;
}



/* ==== FUN_10001140 @ 10001140 ==== 
 * signature: undefined __thiscall FUN_10001140(void * this, undefined4 * param_1)
 * body: 10001140-10001154
 */

void __thiscall FUN_10001140(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10006250;
  *param_1 = 0;
  return;
}



/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: undefined __fastcall FUN_10001160(undefined4 * param_1)
 * body: 10001160-10001166
 */

void __fastcall FUN_10001160(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10006250;
  return;
}



/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: undefined __stdcall FUN_10001170(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001170-100011ac
 */

void FUN_10001170(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)&DAT_10006230;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10006230,&DAT_10006220,&param_2);
  if (iVar1 == 0) {
    (**(code **)(*piVar2 + 0x18))
              (piVar2,9,s_xtra_DirectOS_new_object_me______10007030,0,s_msgTable_100076a8);
  }
  return;
}



/* ==== FUN_100011b0 @ 100011b0 ==== 
 * signature: int __stdcall FUN_100011b0(undefined4 * param_1)
 * body: 100011b0-100011fc
 */

int FUN_100011b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10001300(param_1);
    }
    FUN_10002d10(param_1,(int *)piVar1[3]);
    DAT_10009e54 = DAT_10009e54 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001200 @ 10001200 ==== 
 * signature: undefined4 __stdcall FUN_10001200(int * param_1, undefined4 * param_2)
 * body: 10001200-1000128f
 */

undefined4 FUN_10001200(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_10002cc0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    iVar1 = *param_1;
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar2 = *(code **)(iVar1 + 4);
    (*pcVar2)(param_1);
    (*pcVar2)(param_1);
    DAT_10009e54 = DAT_10009e54 + 1;
    if (this != (void *)0x0) {
      piVar3 = (int *)FUN_100012e0(this,&local_4);
      goto LAB_10001255;
    }
  }
  piVar3 = (int *)0x0;
LAB_10001255:
  if (piVar3 == (int *)0x0) {
    uVar4 = 0x80040002;
  }
  else {
    uVar4 = 0;
    if (local_4 != 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      *param_1 = 0;
      return unaff_EBX;
    }
  }
  *param_2 = piVar3;
  return uVar4;
}



/* ==== FUN_10001290 @ 10001290 ==== 
 * signature: uint __stdcall FUN_10001290(int param_1)
 * body: 10001290-100012bc
 */

uint FUN_10001290(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_10006180,param_1 + 0x18);
  return -(uint)(iVar2 != 0) & 0x80040004;
}



/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined __stdcall FUN_100012c0(int param_1)
 * body: 100012c0-100012d3
 */

void FUN_100012c0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



/* ==== FUN_100012e0 @ 100012e0 ==== 
 * signature: undefined __thiscall FUN_100012e0(void * this, undefined4 * param_1)
 * body: 100012e0-100012f4
 */

void __thiscall FUN_100012e0(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_10006260;
  *param_1 = 0;
  return;
}



/* ==== FUN_10001300 @ 10001300 ==== 
 * signature: undefined __fastcall FUN_10001300(undefined4 * param_1)
 * body: 10001300-10001306
 */

void __fastcall FUN_10001300(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10006260;
  return;
}



/* ==== FUN_10001310 @ 10001310 ==== 
 * signature: undefined4 __stdcall FUN_10001310(int param_1, int param_2)
 * body: 10001310-10002b65
 */

undefined4 FUN_10001310(int param_1,int param_2)

{
  BYTE BVar1;
  byte bVar2;
  HANDLE TokenHandle;
  int *piVar3;
  SHORT SVar4;
  int iVar5;
  LPBYTE lpData;
  HKEY pHVar6;
  LSTATUS LVar7;
  HCURSOR pHVar8;
  HCURSOR pHVar9;
  HANDLE ProcessHandle;
  HRESULT HVar10;
  int iVar11;
  HINSTANCE pHVar12;
  DWORD DVar13;
  BOOL BVar14;
  uint uVar15;
  int *unaff_ESI;
  byte *pbVar16;
  byte *unaff_EDI;
  UINT UVar17;
  HWND__ HVar18;
  bool bVar19;
  HWND pHVar20;
  HKEY *ppHVar21;
  char *pcVar22;
  int *piVar23;
  int *piVar24;
  int *lpMultiByteStr;
  UINT uiAction;
  HWND hWnd;
  int *piVar25;
  undefined4 uVar26;
  PVOID pvParam;
  int *piVar27;
  LPCSTR lpValueName;
  LPCSTR pCVar28;
  PHANDLE TokenHandle_00;
  HKEY pHVar29;
  HWND__ HVar30;
  HKEY pHStack_470;
  LPCSTR pCStack_46c;
  HWND pHStack_468;
  int aiStack_454 [3];
  _LUID _Stack_448;
  LONG LStack_440;
  undefined4 uStack_43c;
  RECT local_438;
  undefined4 uStack_428;
  CHAR aCStack_418 [12];
  CHAR aCStack_40c [1036];
  
  UVar17 = 0;
  pHStack_470 = *(HKEY *)(*(int *)(param_1 + 4) + 0x18);
  pHVar20 = (HWND)(param_2 + 0xc);
  pCStack_46c = (LPCSTR)0x0;
  pHStack_468 = pHVar20;
  local_438.left = (LONG)pHVar20;
  (**(code **)(pHStack_470->unused + 0x58))();
  if (DAT_10009e48 == 0) {
    iVar5 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 8))();
    if (iVar5 != 0) {
      return 0x80040004;
    }
    (**(code **)(*unaff_ESI + 0xc))();
    (**(code **)(pHStack_470->unused + 8))();
    if (((char)uStack_43c == 'A') && (uStack_43c._1_1_ == 'u')) {
      return 0;
    }
    DAT_10009e48 = DAT_10009e48 + 1;
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 1:
    pvParam = (PVOID)**(undefined4 **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    UVar17 = 0;
    uiAction = 0x14;
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    goto LAB_1000150e;
  case 2:
    pvParam = (PVOID)**(undefined4 **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    UVar17 = 0;
    uiAction = 0x15;
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    goto LAB_1000150e;
  case 3:
    SystemParametersInfoA(0x10,0,aiStack_454,0);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
    return 0;
  case 4:
    UVar17 = **(UINT **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    pvParam = (PVOID)0x0;
    uiAction = 0x11;
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    goto LAB_1000150e;
  case 5:
    aiStack_454[0] = 0;
    SystemParametersInfoA(0xe,0,aiStack_454,0);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
    return 0;
  case 6:
    UVar17 = **(UINT **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    pvParam = (PVOID)0x0;
    uiAction = 0xf;
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
LAB_1000150e:
    SystemParametersInfoA(uiAction,UVar17,pvParam,3);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 7:
    pHVar29 = *(HKEY *)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(pHVar29->unused + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    HVar30.unused = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
    DVar13 = *(DWORD *)(*(int *)(param_2 + 0x18) + 0x14);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pcVar22 = s_HKEY_CURRENT_USER_10007718;
    pbVar16 = unaff_EDI;
    do {
      bVar2 = *pbVar16;
      bVar19 = bVar2 < (byte)*pcVar22;
      if (bVar2 != *pcVar22) {
LAB_100015d1:
        iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
        goto LAB_100015d6;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar16[1];
      bVar19 = bVar2 < (byte)pcVar22[1];
      if (bVar2 != pcVar22[1]) goto LAB_100015d1;
      pbVar16 = pbVar16 + 2;
      pcVar22 = pcVar22 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_100015d6:
    if (iVar5 == 0) {
      pHVar6 = (HKEY)0x80000001;
    }
    else {
      pcVar22 = s_HKEY_CLASSES_ROOT_10007704;
      pbVar16 = unaff_EDI;
      do {
        bVar2 = *pbVar16;
        bVar19 = bVar2 < (byte)*pcVar22;
        if (bVar2 != *pcVar22) {
LAB_1000160f:
          iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
          goto LAB_10001614;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar16[1];
        bVar19 = bVar2 < (byte)pcVar22[1];
        if (bVar2 != pcVar22[1]) goto LAB_1000160f;
        pbVar16 = pbVar16 + 2;
        pcVar22 = pcVar22 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_10001614:
      if (iVar5 == 0) {
        pHVar6 = (HKEY)0x80000000;
      }
      else {
        pcVar22 = s_HKEY_LOCAL_MACHINE_100076f0;
        pbVar16 = unaff_EDI;
        do {
          bVar2 = *pbVar16;
          bVar19 = bVar2 < (byte)*pcVar22;
          if (bVar2 != *pcVar22) {
LAB_1000164a:
            iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            goto LAB_1000164f;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar16[1];
          bVar19 = bVar2 < (byte)pcVar22[1];
          if (bVar2 != pcVar22[1]) goto LAB_1000164a;
          pbVar16 = pbVar16 + 2;
          pcVar22 = pcVar22 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_1000164f:
        if (iVar5 == 0) {
          pHVar6 = (HKEY)0x80000002;
        }
        else {
          pcVar22 = s_HKEY_USERS_100076e4;
          do {
            bVar2 = *unaff_EDI;
            bVar19 = bVar2 < (byte)*pcVar22;
            if (bVar2 != *pcVar22) {
LAB_10001689:
              iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
              goto LAB_1000168e;
            }
            if (bVar2 == 0) break;
            bVar2 = unaff_EDI[1];
            bVar19 = bVar2 < (byte)pcVar22[1];
            if (bVar2 != pcVar22[1]) goto LAB_10001689;
            unaff_EDI = unaff_EDI + 2;
            pcVar22 = pcVar22 + 2;
          } while (bVar2 != 0);
          iVar5 = 0;
LAB_1000168e:
          pHVar6 = (HKEY)0x80000003;
          if (iVar5 != 0) {
            pHVar6 = pHVar29;
          }
        }
      }
    }
    LVar7 = RegOpenKeyExA(pHVar6,pCStack_46c,0,0x20019,&pHStack_470);
    if ((LVar7 == 0) &&
       (LVar7 = RegQueryValueExA(pHStack_470,(LPCSTR)HVar30.unused,(LPDWORD)0x0,
                                 (LPDWORD)&stack0xfffffb8c,(LPBYTE)0x0,(LPDWORD)&pHStack_468),
       LVar7 == 0)) {
      if (DVar13 == 1) {
        lpData = (LPBYTE)FUN_10003120((uint)pHStack_468);
        LVar7 = RegQueryValueExA(pHStack_470,(LPCSTR)HVar30.unused,(LPDWORD)0x0,(LPDWORD)0x0,lpData,
                                 (LPDWORD)&pHStack_468);
        if ((LVar7 == 0) && (LVar7 = RegCloseKey(pHStack_470), LVar7 == 0)) {
          piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar24 + 100))(piVar24,lpData);
        }
        FUN_10003110(lpData);
        return 0;
      }
      if (((DVar13 == 4) &&
          (LVar7 = RegQueryValueExA(pHStack_470,(LPCSTR)HVar30.unused,(LPDWORD)0x0,(LPDWORD)0x0,
                                    &stack0xfffffb84,(LPDWORD)&pHStack_468), LVar7 == 0)) &&
         (LVar7 = RegCloseKey(pHStack_470), LVar7 == 0)) {
        piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar24 + 0x58))(piVar24,(uint)pHVar29 & 0xff);
        return 0;
      }
    }
    break;
  case 8:
    pHVar29 = *(HKEY *)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(pHVar29->unused + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    HVar30.unused = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x14);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pcVar22 = s_HKEY_CURRENT_USER_10007718;
    lpValueName = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x18);
    pHVar6 = pHVar29;
    do {
      bVar2 = (byte)pHVar6->unused;
      bVar19 = bVar2 < (byte)*pcVar22;
      if (bVar2 != *pcVar22) {
LAB_10001865:
        iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
        goto LAB_1000186a;
      }
      if (bVar2 == 0) break;
      bVar2 = *(byte *)((int)&pHVar6->unused + 1);
      bVar19 = bVar2 < (byte)pcVar22[1];
      if (bVar2 != pcVar22[1]) goto LAB_10001865;
      pHVar6 = (HKEY)((int)&pHVar6->unused + 2);
      pcVar22 = pcVar22 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_1000186a:
    if (iVar5 == 0) {
      pHVar6 = (HKEY)0x80000001;
    }
    else {
      pcVar22 = s_HKEY_CLASSES_ROOT_10007704;
      pHVar6 = pHVar29;
      do {
        bVar2 = (byte)pHVar6->unused;
        bVar19 = bVar2 < (byte)*pcVar22;
        if (bVar2 != *pcVar22) {
LAB_100018a7:
          iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
          goto LAB_100018ac;
        }
        if (bVar2 == 0) break;
        bVar2 = *(byte *)((int)&pHVar6->unused + 1);
        bVar19 = bVar2 < (byte)pcVar22[1];
        if (bVar2 != pcVar22[1]) goto LAB_100018a7;
        pHVar6 = (HKEY)((int)&pHVar6->unused + 2);
        pcVar22 = pcVar22 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_100018ac:
      if (iVar5 == 0) {
        pHVar6 = (HKEY)0x80000000;
      }
      else {
        pcVar22 = s_HKEY_LOCAL_MACHINE_100076f0;
        pHVar6 = pHVar29;
        do {
          bVar2 = (byte)pHVar6->unused;
          bVar19 = bVar2 < (byte)*pcVar22;
          if (bVar2 != *pcVar22) {
LAB_100018e9:
            iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            goto LAB_100018ee;
          }
          if (bVar2 == 0) break;
          bVar2 = *(byte *)((int)&pHVar6->unused + 1);
          bVar19 = bVar2 < (byte)pcVar22[1];
          if (bVar2 != pcVar22[1]) goto LAB_100018e9;
          pHVar6 = (HKEY)((int)&pHVar6->unused + 2);
          pcVar22 = pcVar22 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_100018ee:
        if (iVar5 == 0) {
          pHVar6 = (HKEY)0x80000002;
        }
        else {
          pcVar22 = s_HKEY_USERS_100076e4;
          pHVar6 = pHVar29;
          do {
            bVar2 = (byte)pHVar6->unused;
            bVar19 = bVar2 < (byte)*pcVar22;
            if (bVar2 != *pcVar22) {
LAB_10001928:
              iVar5 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
              goto LAB_1000192d;
            }
            if (bVar2 == 0) break;
            bVar2 = *(byte *)((int)&pHVar6->unused + 1);
            bVar19 = bVar2 < (byte)pcVar22[1];
            if (bVar2 != pcVar22[1]) goto LAB_10001928;
            pHVar6 = (HKEY)((int)&pHVar6->unused + 2);
            pcVar22 = pcVar22 + 2;
          } while (bVar2 != 0);
          iVar5 = 0;
LAB_1000192d:
          pHVar6 = (HKEY)0x80000003;
          if (iVar5 != 0) {
            pHVar6 = pHVar29;
          }
        }
      }
    }
    LVar7 = RegCreateKeyExA(pHVar6,pCVar28,0,(LPSTR)0x0,0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                            &pHStack_470,(LPDWORD)&stack0xfffffba0);
    if (LVar7 == 0) {
      piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar5 = (**(code **)(*piVar24 + 0x48))(piVar24,&stack0xfffffb7c);
      if (iVar5 == 0) {
        uVar15 = 0xffffffff;
        HVar18.unused = HVar30.unused;
        do {
          if (uVar15 == 0) break;
          uVar15 = uVar15 - 1;
          BVar1 = *(BYTE *)HVar18.unused;
          HVar18.unused = (int)(HVar18.unused + 1);
        } while (BVar1 != '\0');
        LVar7 = RegSetValueExA(pHVar29,lpValueName,0,1,(BYTE *)HVar30.unused,~uVar15 - 1);
        if (LVar7 != 0) {
          RegCloseKey(pHVar29);
          return 0;
        }
      }
      else {
        piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar5 = (**(code **)(*piVar24 + 0x34))(piVar24,&stack0xfffffb70,&pHStack_470);
        if (iVar5 != 0) {
          RegCloseKey(pHVar29);
          return 0;
        }
        LVar7 = RegSetValueExA(pHVar29,lpValueName,0,4,(BYTE *)&pHStack_470,4);
        if (LVar7 != 0) {
          RegCloseKey(pHVar29);
          return 0;
        }
      }
      LVar7 = RegCloseKey(pHVar29);
      if (LVar7 == 0) {
        piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar24 + 0x58))(piVar24,1,pCVar28);
        return 0;
      }
    }
    break;
  case 9:
    pCVar28 = (LPCSTR)**(undefined4 **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pHVar8 = LoadCursorFromFileA(pCVar28);
    pHVar9 = GetCursor();
    if (pHVar9 != pHVar8) {
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      pHVar8 = LoadCursorFromFileA(pCVar28);
      pHVar8 = SetCursor(pHVar8);
      DestroyCursor(pHVar8);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    break;
  case 10:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SetCursorPos((int)pHStack_468,(int)pHStack_470);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0xb:
    iVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x54))();
    if (iVar5 == 0) {
      local_438.left = _Stack_448.HighPart;
      local_438.top = _Stack_448.LowPart;
      local_438.right = uStack_43c;
      local_438.bottom = LStack_440;
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ClipCursor(&local_438);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    iVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if ((iVar5 == 0) && (pHStack_470 == (HKEY)0x0)) {
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ClipCursor((RECT *)0x0);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    break;
  case 0xc:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if (((int)unaff_EDI < 8) && (0 < (int)unaff_EDI)) {
      switch(unaff_EDI) {
      case (byte *)0x1:
        _Stack_448.LowPart = 2;
        break;
      case (byte *)0x2:
        _Stack_448.LowPart = 4;
        break;
      case (byte *)0x3:
        _Stack_448.LowPart = 8;
        break;
      case (byte *)0x4:
        _Stack_448.LowPart = 0x10;
        break;
      case (byte *)0x5:
        _Stack_448.LowPart = 0x20;
        break;
      case (byte *)0x6:
        _Stack_448.LowPart = 0x40;
        break;
      case (byte *)0x7:
        _Stack_448.LowPart = 1;
      }
      mouse_event(_Stack_448.LowPart,0,0,0,0);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    break;
  case 0xd:
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SystemParametersInfoA(0x61,1,&uStack_43c,0);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0xe:
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SystemParametersInfoA(0x61,0,&uStack_43c,0);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0xf:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    SVar4 = GetKeyState((int)unaff_EDI);
    if ((uint)(int)SVar4 >> 0x10 != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    SVar4 = GetKeyState((int)unaff_EDI);
    if (SVar4 != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    break;
  case 0x10:
    pCVar28 = (LPCSTR)**(undefined4 **)(param_2 + 0x18);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    BVar14 = CreateScalableFontResourceA(0,s_c__DOS_fot_100076d8,pCVar28,(LPCSTR)0x0);
    if (BVar14 != 0) {
      iVar5 = AddFontResourceA(s_c__DOS_fot_100076d8);
      if (iVar5 != 0) {
        SendMessageA((HWND)0xffff,0x1d,0,0);
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      }
      DeleteFileA(s_c__DOS_fot_100076d8);
      return 0;
    }
    iVar5 = AddFontResourceA(pCVar28);
    goto LAB_10001e79;
  case 0x11:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = RemoveFontResourceA((LPCSTR)unaff_EDI);
LAB_10001e79:
    if (iVar5 != 0) {
      SendMessageA((HWND)0xffff,0x1d,0,0);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    break;
  case 0x12:
    piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar24 + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar23 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar23 + 0x48))();
    hWnd = (HWND)&stack0xfffffb88;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x18);
    uVar26 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
    piVar27 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar27 + 0x34))(piVar27,&stack0xfffffb7c);
    switch(piVar23) {
    case (int *)0x1:
      UVar17 = 2;
      break;
    case (int *)0x2:
      UVar17 = 0;
      break;
    case (int *)0x3:
      UVar17 = 1;
      break;
    case (int *)0x4:
      UVar17 = 5;
      break;
    case (int *)0x5:
      UVar17 = 4;
      break;
    case (int *)0x6:
      UVar17 = 3;
    }
    switch(uVar26) {
    case 1:
      UVar17 = UVar17 | 0x30;
      break;
    case 2:
      UVar17 = UVar17 | 0x40;
      break;
    case 3:
      UVar17 = UVar17 | 0x20;
      break;
    case 4:
      UVar17 = UVar17 | 0x10;
    }
    piVar23 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar23 + 0xa8))(piVar23,&pCStack_46c,&stack0xfffffb7c);
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    iVar11 = MessageBoxA(hWnd,(LPCSTR)piVar24,pCVar28,UVar17);
    (**(code **)(iVar5 + 0x58))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),iVar11,pHVar20);
    return 0;
  case 0x13:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if (((int)unaff_EDI < 4) && (0 < (int)unaff_EDI)) {
      if (unaff_EDI == (byte *)0x1) {
        DVar13 = 3;
      }
      else if (unaff_EDI == (byte *)0x2) {
        DVar13 = 6;
      }
      else {
        DVar13 = _Stack_448.LowPart;
        if (unaff_EDI == (byte *)0x3) {
          DVar13 = 9;
        }
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ShowWindow(pHStack_468,DVar13);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    break;
  case 0x14:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SetWindowTextA(pHStack_468,(LPCSTR)pHStack_470);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x15:
    TokenHandle = *(HANDLE *)(*(int *)(param_2 + 0x18) + 4);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if (((int)unaff_EDI < 4) && (0 < (int)unaff_EDI)) {
      if (unaff_EDI == (byte *)0x1) {
        UVar17 = 2;
      }
      else if (unaff_EDI == (byte *)0x2) {
        UVar17 = 1;
      }
      else {
        UVar17 = _Stack_448.LowPart;
        if (unaff_EDI == (byte *)0x3) {
          UVar17 = 0;
        }
      }
      if ((UVar17 == 1) || (UVar17 == 2)) {
        TokenHandle_00 = (PHANDLE)&stack0xfffffba4;
        DVar13 = 0x28;
        ProcessHandle = GetCurrentProcess();
        BVar14 = OpenProcessToken(ProcessHandle,DVar13,TokenHandle_00);
        if ((BVar14 != 0) &&
           (BVar14 = LookupPrivilegeValueA((LPCSTR)0x0,s_SeShutdownPrivilege_100076c4,&_Stack_448),
           BVar14 != 0)) {
          local_438.top = _Stack_448.LowPart;
          local_438.left = 1;
          local_438.right = _Stack_448.HighPart;
          local_438.bottom = 2;
          AdjustTokenPrivileges
                    (TokenHandle,0,(PTOKEN_PRIVILEGES)&local_438,0,(PTOKEN_PRIVILEGES)0x0,
                     (PDWORD)0x0);
        }
      }
      aiStack_454[0] = **(int **)(*(int *)(param_1 + 4) + 0x18);
      ExitWindowsEx(UVar17,0);
      (**(code **)(aiStack_454[0] + 0x58))();
      return 0;
    }
    break;
  case 0x16:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    CopyFileA((LPCSTR)pHStack_468,(LPCSTR)pHStack_470,0);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x17:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    MoveFileA((LPCSTR)pHStack_468,(LPCSTR)pHStack_470);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x18:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    DeleteFileA((LPCSTR)unaff_EDI);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x19:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    CreateDirectoryA((LPCSTR)unaff_EDI,(LPSECURITY_ATTRIBUTES)0x0);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x1a:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    RemoveDirectoryA((LPCSTR)unaff_EDI);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x1b:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    _Stack_448.HighPart = 0x80;
    LStack_440 = 0x20;
    uStack_43c = 2;
    local_438.left = 1;
    local_438.top = 4;
    local_438.right = 0x100;
    local_438.bottom = 0x10;
    uStack_428 = 0x800;
    if (((int)pCStack_46c < 8) && (-1 < (int)pCStack_46c)) {
      DVar13 = GetFileAttributesA((LPCSTR)pHStack_470);
      if (DVar13 == 0xffffffff) {
        DVar13 = GetLastError();
        if ((DVar13 == 2) || (DVar13 = GetLastError(), DVar13 == 3)) {
          (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
          SetLastError(0);
          return 0;
        }
      }
      else if (((&_Stack_448.HighPart)[(int)pCStack_46c] & DVar13) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
        return 0;
      }
    }
    break;
  case 0x1c:
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 4);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x34))();
    if (((int)pCStack_46c < 6) && (-1 < (int)pCStack_46c)) {
      DVar13 = GetFileAttributesA(pCVar28);
      switch(pCStack_46c) {
      case (LPCSTR)0x0:
        DVar13 = 0x80;
        break;
      case (LPCSTR)0x1:
        DVar13 = DVar13 | 0x20;
        break;
      case (LPCSTR)0x2:
        DVar13 = DVar13 | 2;
        break;
      case (LPCSTR)0x3:
        DVar13 = DVar13 | 1;
        break;
      case (LPCSTR)0x4:
        DVar13 = DVar13 | 4;
        break;
      case (LPCSTR)0x5:
        DVar13 = DVar13 | 0x100;
      }
      iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
      SetFileAttributesA(pCVar28,DVar13);
      (**(code **)(iVar5 + 0x58))();
      return 0;
    }
    break;
  case 0x1d:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    pcVar22 = &DAT_100076bc;
    goto LAB_1000268a;
  case 0x1e:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xa8))();
    pcVar22 = s_print_100076b4;
LAB_1000268a:
    pHVar12 = ShellExecuteA(pHStack_468,pcVar22,(LPCSTR)pHStack_470,(LPCSTR)0x0,(LPCSTR)0x0,1);
    if (0x1f < (int)pHVar12) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x58))();
      return 0;
    }
    break;
  case 0x1f:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar27 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar27 + 0x48))();
    lpMultiByteStr = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*lpMultiByteStr + 0x48))();
    iVar5 = *(int *)(*(int *)(param_2 + 0x18) + 0x18);
    piVar24 = (int *)&stack0xfffffb8c;
    piVar25 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piVar23 = (int *)&stack0xfffffb7c;
    (**(code **)(*piVar25 + 0x48))(piVar25);
    piVar25 = *(int **)(*(int *)(param_2 + 0x18) + 0x20);
    uVar26 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x24);
    ppHVar21 = &pHStack_470;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar3 + 0x48))(piVar3,&stack0xfffffb70);
    HVar10 = CoCreateInstance((IID *)&DAT_10006280,(LPUNKNOWN)0x0,1,(IID *)&DAT_10006370,
                              (LPVOID *)&stack0xfffffb78);
    if (HVar10 != 0) {
      return 0;
    }
    iVar11 = (**(code **)(*piVar27 + 0x50))(piVar27,lpMultiByteStr);
    if ((((iVar11 == 0) &&
         (iVar11 = (**(code **)(*piVar25 + 0x24))(piVar25,lpMultiByteStr), iVar11 == 0)) &&
        (iVar11 = (**(code **)(*piVar25 + 0x2c))(piVar25,uVar26), iVar11 == 0)) &&
       (iVar5 = (**(code **)(*piVar25 + 0x44))(piVar25,iVar5,0), iVar5 == 0)) {
      iVar5 = (**(code **)*piVar25)(piVar25,&DAT_10006670,&stack0xfffffb68);
      if (iVar5 != 0) goto LAB_10002849;
      MultiByteToWideChar(0,0,(LPCSTR)lpMultiByteStr,-1,(LPWSTR)&stack0xfffffba4,0x104);
      iVar5 = (*(code *)(*ppHVar21)[6].unused)(ppHVar21,&stack0xfffffba4,1);
      if (iVar5 == 0) {
        piVar27 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar27 + 0x58))(piVar27,1,pHVar20);
      }
    }
    (**(code **)(*piVar24 + 8))(piVar24);
LAB_10002849:
    (**(code **)(*piVar23 + 8))(piVar23);
    return 0;
  case 0x20:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pHVar12 = FindExecutableA((LPCSTR)unaff_EDI,(LPCSTR)0x0,aCStack_418);
    if (0x1f < (int)pHVar12) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
      return 0;
    }
    break;
  case 0x21:
    piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar24 + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x14);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    DVar13 = GetPrivateProfileStringA
                       (pCStack_46c,pCVar28,&DAT_10009e4c,(LPSTR)&local_438.right,0x400,
                        (LPCSTR)piVar24);
    if (DVar13 != 0) {
      piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar24 + 100))(piVar24,&local_438.right);
      return 0;
    }
    break;
  case 0x22:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCStack_46c = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 8);
    pHStack_468 = *(HWND *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar24 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar24 + 0x48))();
    HVar30.unused = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    pCVar28 = *(LPCSTR *)(*(int *)(param_2 + 0x18) + 0x1c);
    piVar23 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar23 + 0x48))(piVar23,&stack0xfffffb7c);
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    BVar14 = WritePrivateProfileStringA
                       ((LPCSTR)pHStack_470,(LPCSTR)HVar30.unused,pCVar28,(LPCSTR)piVar24);
    (**(code **)(iVar5 + 0x58))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),BVar14,pHVar20);
    return 0;
  case 0x23:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    GetDriveTypeA((LPCSTR)unaff_EDI);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x24:
    UVar17 = GetWindowsDirectoryA(aCStack_40c,0x104);
    if (UVar17 != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 100))();
      return 0;
    }
    break;
  case 0x25:
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x48))();
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    SetCurrentDirectoryA((LPCSTR)unaff_EDI);
    (**(code **)(iVar5 + 0x58))();
    return 0;
  case 0x26:
    iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x18);
    GetCommandLineA();
    (**(code **)(iVar5 + 100))();
  }
  return 0;
}



/* ==== FUN_10002b66 @ 10002b66 ==== 
 * signature: undefined __fastcall FUN_10002b66(byte * param_1, double * param_2)
 * body: 10002b66-10002b67
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10002b66(byte *param_1,double *param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar13;
  uint *in_EAX;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte *unaff_EBX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  float10 in_ST0;
  
  puVar2 = (uint *)*in_EAX;
  puVar7 = (uint *)((int)in_EAX - *in_EAX);
  pbVar9 = (byte *)((int)param_2 + -0x7efffed);
  bVar1 = *pbVar9;
  bVar6 = (byte)((uint)unaff_EBX >> 8);
  bVar13 = *pbVar9 + bVar6;
  *pbVar9 = bVar13 + (in_EAX < puVar2);
  uVar4 = (uint)(CARRY1(bVar1,bVar6) || CARRY1(bVar13,in_EAX < puVar2));
  bVar17 = CARRY4((uint)puVar7,*puVar7) || CARRY4((int)puVar7 + *puVar7,uVar4);
  iVar8 = (int)puVar7 + *puVar7 + uVar4;
  bVar16 = (byte)((uint)param_2 >> 8);
  bVar18 = CARRY1(*unaff_ESI,bVar16) || CARRY1(*unaff_ESI + bVar16,bVar17);
  *unaff_ESI = *unaff_ESI + bVar16 + bVar17;
  pbVar9 = (byte *)CONCAT31((int3)((uint)iVar8 >> 8),(byte)iVar8 + bVar18);
  unaff_ESI[0x14] = unaff_ESI[0x14] + (char)((uint)iVar8 >> 8) + CARRY1((byte)iVar8,bVar18);
  bVar1 = *pbVar9;
  bVar15 = (byte)param_2;
  *pbVar9 = *pbVar9 + bVar15;
  bVar5 = (byte)uRamd5100014;
  bVar17 = CARRY1(bVar5,CARRY1(bVar1,bVar15));
  uVar4 = (uint)uRamd5100014 >> 8;
  bVar13 = *unaff_ESI;
  bVar14 = (byte)((uint)param_1 >> 8);
  bVar6 = *unaff_ESI + bVar14;
  *unaff_ESI = bVar6 + bVar17;
  pbVar9 = (byte *)(CONCAT31((int3)uVar4,bVar5 + CARRY1(bVar1,bVar15)) + 0x17ad1000 +
                   (uint)(CARRY1(bVar13,bVar14) || CARRY1(bVar6,bVar17)));
  *pbVar9 = *pbVar9 + bVar15;
  *pbVar9 = *pbVar9 + bVar15;
  *param_2 = (double)in_ST0;
  bVar1 = *pbVar9;
  *pbVar9 = *pbVar9 + bVar15;
  bVar17 = pbVar9 < *(byte **)pbVar9 ||
           (uint)((int)pbVar9 - *(int *)pbVar9) < (uint)CARRY1(bVar1,bVar15);
  iVar8 = ((int)pbVar9 - *(int *)pbVar9) - (uint)CARRY1(bVar1,bVar15);
  bVar13 = (byte)((uint)iVar8 >> 8);
  bVar1 = *unaff_EDI + bVar13;
  bVar18 = CARRY1(*unaff_EDI,bVar13) || CARRY1(bVar1,bVar17);
  *unaff_EDI = bVar1 + bVar17;
  bVar6 = (byte)iVar8;
  bVar17 = bVar6 < bVar18;
  bVar6 = bVar6 - bVar18;
  bVar5 = (byte)param_1;
  bVar19 = CARRY1(bVar16,bVar5) || CARRY1(bVar16 + bVar5,bVar17);
  bVar18 = bVar6 < bVar19;
  bVar6 = bVar6 - bVar19;
  bVar1 = *param_1;
  bVar13 = *param_1;
  *param_1 = bVar13 + bVar6 + bVar18;
  pcVar10 = (char *)((CONCAT31((int3)((uint)iVar8 >> 8),bVar6) + -0x1d331000) -
                    (uint)(CARRY1(bVar1,bVar6) || CARRY1(bVar13 + bVar6,bVar18)));
  *pcVar10 = *pcVar10 + bVar15;
  pbVar9 = unaff_EDI + 1;
  uRam4810001d._0_1_ = (byte)uRam4810001d + bVar15 * '\x02';
  *pbVar9 = -*pbVar9;
  uRam4810001d = CONCAT31(uRam4810001d._1_3_,(byte)uRam4810001d + bVar15) & 0xffffff1d;
  *unaff_ESI = *unaff_ESI + bVar5;
  uRam4810001d = uRam4810001d & 0x4810001d;
  *pbVar9 = *pbVar9 + 0x1d;
  puVar11 = (undefined4 *)CONCAT31(0x481000,(byte)uRam4810001d & 0x1d);
  pcVar10 = (char *)((int)puVar11 + 0x8100022);
  *pcVar10 = *pcVar10 + bVar5;
  uVar3 = *puVar11;
  bVar1 = *unaff_EBX;
  *unaff_EBX = *unaff_EBX + (byte)unaff_EBX;
  param_1[0x5100023] = param_1[0x5100023] + bVar16 + bVar5 + bVar17 + CARRY1(bVar1,(byte)unaff_EBX);
  puVar12 = (undefined1 *)((uint)((uint3)((uint)uVar3 >> 8) & 0x481000) << 8);
  *puVar12 = *puVar12;
  cRam00000000 = cRam00000000 + bVar15 * '\x02';
  bVar1 = cRam62100026 - 0x26;
  cRam62100026 = cRam62100026 + -0x4c;
  (param_1 + 0x2a5c1000)[(int)unaff_EDI] =
       (param_1 + 0x2a5c1000)[(int)unaff_EDI] + 0x26 + (bVar1 < 0x26);
  cRam62100026 = cRam62100026 + bVar15;
  cRam6210002a = cRam6210002a + bVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_10002c60 @ 10002c60 ==== 
 * signature: undefined4 __stdcall FUN_10002c60(undefined4 param_1)
 * body: 10002c60-10002c70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002c60(undefined4 param_1)

{
  _DAT_10009e50 = param_1;
  return 1;
}



/* ==== FUN_10002c80 @ 10002c80 ==== 
 * signature: undefined4 __stdcall FUN_10002c80(int * param_1, int * param_2)
 * body: 10002c80-10002cbd
 */

undefined4 FUN_10002c80(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10002cc0 @ 10002cc0 ==== 
 * signature: int __stdcall FUN_10002cc0(undefined4 param_1, int * param_2)
 * body: 10002cc0-10002d0f
 */

int FUN_10002cc0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  iVar2 = (*pcVar1)(param_2,param_1);
  if (iVar2 == 0) {
    while( true ) {
      pcVar3 = (code *)FUN_10003130(0);
      FUN_10003130(pcVar3);
      if (pcVar3 == (code *)0x0) break;
      (*pcVar3)(param_1);
      iVar2 = (*pcVar1)(param_2,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_10002d10 @ 10002d10 ==== 
 * signature: undefined __stdcall FUN_10002d10(undefined4 param_1, int * param_2)
 * body: 10002d10-10002d21
 */

void FUN_10002d10(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10002d30 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10002d30-10002d37
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x2d30  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10002d40 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10002d40-10002d4e
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x2d40  1  DllCanUnloadNow */
  return -(uint)(DAT_10009e54 != 0) & 0x80040003;
}



/* ==== FUN_10002d50 @ 10002d50 ==== 
 * signature: undefined4 __stdcall FUN_10002d50(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10002d50-10002d79
 */

undefined4
FUN_10002d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10002d80 ==== 
 * signature: int __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002d80-10002dcd
 */

int DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x2d80  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10002dd0(param_1,FUN_10002d50,(undefined *)0x0,&local_10);
  return (-(uint)(local_4 != '\0') & 0x7ffbfffb) + 0x80040005;
}



/* ==== FUN_10002dd0 @ 10002dd0 ==== 
 * signature: int __stdcall FUN_10002dd0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002dd0-10002ecb
 */

int FUN_10002dd0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10002c80(param_1,(int *)&DAT_10006240), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10006240,0x1000040,0x18,FUN_10001120,FUN_10001130,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10006240,0x1000040,&DAT_100060a0,0x1000040,FUN_10001090,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10002c80(param_1,(int *)&DAT_10006230), iVar2 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10006230,0x1000040,0x1c,FUN_10001290,FUN_100012c0,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10006230,0x1000040,&DAT_10006220,0x1000040,FUN_10001200,
                                 param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10002ed0 @ 10002ed0 ==== 
 * signature: undefined4 __stdcall FUN_10002ed0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10002ed0-10002efb
 */

undefined4
FUN_10002ed0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_10002c80(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10002f00 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002f00-10002f4d
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x2f00  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10002dd0(param_2,(undefined *)0x0,FUN_10002ed0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10002f50 @ 10002f50 ==== 
 * signature: undefined4 __stdcall FUN_10002f50(undefined4 * param_1, undefined4 param_2)
 * body: 10002f50-10002fc6
 */

undefined4 FUN_10002f50(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_10002fd0 @ 10002fd0 ==== 
 * signature: undefined4 __stdcall FUN_10002fd0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10002fd0-1000303d
 */

undefined4
FUN_10002fd0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10003040 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10003040-10003106
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x3040  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10002dd0((int *)0x0,FUN_10002f50,FUN_10002fd0,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10002dd0((int *)0x0,FUN_10002f50,FUN_10002fd0,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== FUN_10003110 @ 10003110 ==== 
 * signature: undefined __cdecl FUN_10003110(undefined * param_1)
 * body: 10003110-1000311d
 */

void __cdecl FUN_10003110(undefined *param_1)

{
  FUN_100033e0(param_1);
  return;
}



/* ==== FUN_10003120 @ 10003120 ==== 
 * signature: undefined __cdecl FUN_10003120(uint param_1)
 * body: 10003120-1000312f
 */

void __cdecl FUN_10003120(uint param_1)

{
  FUN_10003470(param_1,1);
  return;
}



/* ==== FUN_10003130 @ 10003130 ==== 
 * signature: undefined4 __cdecl FUN_10003130(undefined4 param_1)
 * body: 10003130-10003157
 */

undefined4 __cdecl FUN_10003130(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_100035d0(9);
  uVar1 = DAT_10009e58;
  DAT_10009e58 = param_1;
  FUN_10003650(9);
  return uVar1;
}



/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined4 __cdecl FUN_10003160(undefined4 param_1)
 * body: 10003160-1000317f
 */

undefined4 __cdecl FUN_10003160(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10009e58 != (code *)0x0) {
    iVar1 = (*DAT_10009e58)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10003180 @ 10003180 ==== 
 * signature: undefined4 __stdcall FUN_10003180(undefined4 param_1, int param_2)
 * body: 10003180-100032e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10003180(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        FUN_100039e0((undefined *)0x0);
      }
      return 1;
    }
    if (0 < DAT_10009e5c) {
      DAT_10009e5c = DAT_10009e5c + -1;
      if (DAT_10009f0c == 0) {
        FUN_100037a0();
      }
      FUN_10003c90();
      FUN_10003910();
      FUN_10004540();
      return 1;
    }
    return 0;
  }
  DAT_10009ed4 = GetVersion();
  if (DAT_10009e6c == 0) {
    if (((char)DAT_10009ed4 == '\x03') && ((DAT_10009ed4 & 0x80000000) != 0)) {
      FUN_10004580(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10004580(1);
      }
    }
  }
  iVar2 = FUN_10004500();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_10009ee0 = DAT_10009ed4 >> 8 & 0xff;
  _DAT_10009edc = DAT_10009ed4 & 0xff;
  _DAT_10009ed8 = _DAT_10009edc * 0x100 + _DAT_10009ee0;
  DAT_10009ed4 = DAT_10009ed4 >> 0x10;
  iVar2 = FUN_100038b0();
  if (iVar2 == 0) {
    FUN_10004540();
    return 0;
  }
  DAT_1000b2d0 = GetCommandLineA();
  DAT_10009e60 = FUN_100043a0();
  if ((DAT_1000b2d0 != (LPSTR)0x0) && (DAT_10009e60 != (LPSTR)0x0)) {
    FUN_10003a80();
    FUN_10004390();
    FUN_10003de0();
    FUN_10003cf0();
    FUN_10003750();
    DAT_10009e5c = DAT_10009e5c + 1;
    return 1;
  }
  FUN_10003910();
  FUN_10004540();
  return 0;
}



/* ==== entry @ 100032f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100032f0-1000339c
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10009e5c == 0)) {
    return 0;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
LAB_1000334e:
    iVar1 = FUN_10002c60(param_1);
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_10003180(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_10003180(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      if ((iVar1 != 0) && (DAT_1000b2d4 != (code *)0x0)) {
        iVar1 = (*DAT_1000b2d4)(param_1,param_2,param_3);
      }
    }
    return iVar1;
  }
  if (DAT_1000b2d4 != (code *)0x0) {
    iVar1 = (*DAT_1000b2d4)(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_10003180(param_1,param_2);
    if (iVar1 != 0) goto LAB_1000334e;
  }
  return 0;
}



/* ==== __amsg_exit @ 100033a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100033a0-100033d3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100033d4-100033d7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10009e68 == 1) || ((DAT_10009e68 == 0 && (DAT_10009e6c == 1)))) {
    FUN_10004590();
  }
  FUN_100045d0((undefined *)param_1);
  (*(code *)PTR___exit_1000772c)(0xff);
  return;
}



/* ==== FUN_100033e0 @ 100033e0 ==== 
 * signature: undefined __cdecl FUN_100033e0(undefined * param_1)
 * body: 100033e0-10003447
 */

void __cdecl FUN_100033e0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_100035d0(9);
    pbVar1 = (byte *)FUN_10004a50(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_10004ab0(local_4,(int)param_1,pbVar1);
      FUN_10003650(9);
      return;
    }
    FUN_10003650(9);
    HeapFree(DAT_1000b1a4,0,lpMem);
  }
  return;
}



/* ==== FUN_10003450 @ 10003450 ==== 
 * signature: undefined __cdecl FUN_10003450(uint param_1)
 * body: 10003450-10003463
 */

void __cdecl FUN_10003450(uint param_1)

{
  FUN_10003470(param_1,DAT_1000a150);
  return;
}



/* ==== FUN_10003470 @ 10003470 ==== 
 * signature: int * __cdecl FUN_10003470(uint param_1, int param_2)
 * body: 10003470-100034b3
 */

int * __cdecl FUN_10003470(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        piVar1 = FUN_100034c0(param_1);
      }
      else {
        piVar1 = (int *)0x0;
      }
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
      if (param_2 == 0) {
        return (int *)0x0;
      }
      iVar2 = FUN_10003160(param_1);
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}



/* ==== FUN_100034c0 @ 100034c0 ==== 
 * signature: int * __cdecl FUN_100034c0(int param_1)
 * body: 100034c0-10003514
 */

int * __cdecl FUN_100034c0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_100099d4) {
    FUN_100035d0(9);
    piVar1 = FUN_10004b10(param_1 + 0xfU >> 4);
    FUN_10003650(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_1000b1a4,0,dwBytes);
  return piVar1;
}



/* ==== FUN_10003520 @ 10003520 ==== 
 * signature: undefined __stdcall FUN_10003520(void)
 * body: 10003520-1000354a
 */

void FUN_10003520(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007774);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007764);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007754);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007734);
  return;
}



/* ==== FUN_10003550 @ 10003550 ==== 
 * signature: undefined __stdcall FUN_10003550(void)
 * body: 10003550-100035c1
 */

void FUN_10003550(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_10007730;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_10007774)) && (ppuVar1 != &PTR_DAT_10007764)) &&
       ((ppuVar1 != &PTR_DAT_10007754 && (ppuVar1 != &PTR_DAT_10007734)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_100033e0(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x100077f0);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007754);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007764);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007774);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007734);
  return;
}



/* ==== FUN_100035d0 @ 100035d0 ==== 
 * signature: undefined __cdecl FUN_100035d0(int param_1)
 * body: 100035d0-10003645
 */

void __cdecl FUN_100035d0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if ((&DAT_10007730)[param_1] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10003450(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_100035d0(0x11);
    if ((&DAT_10007730)[param_1] == 0) {
      InitializeCriticalSection(lpCriticalSection);
      (&DAT_10007730)[param_1] = lpCriticalSection;
    }
    else {
      FUN_100033e0((undefined *)lpCriticalSection);
    }
    FUN_10003650(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_10007730)[param_1]);
  return;
}



/* ==== FUN_10003650 @ 10003650 ==== 
 * signature: undefined __cdecl FUN_10003650(int param_1)
 * body: 10003650-10003665
 */

void __cdecl FUN_10003650(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10007730)[param_1]);
  return;
}



/* ==== FUN_10003670 @ 10003670 ==== 
 * signature: undefined __cdecl FUN_10003670(uint param_1)
 * body: 10003670-100036a5
 */

void __cdecl FUN_10003670(uint param_1)

{
  if ((0x100099d7 < param_1) && (param_1 < 0x10009c39)) {
    FUN_100035d0(((int)(param_1 + 0xefff6628) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_100036b0 @ 100036b0 ==== 
 * signature: undefined __cdecl FUN_100036b0(int param_1, int param_2)
 * body: 100036b0-100036d7
 */

void __cdecl FUN_100036b0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_100035d0(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_100036e0 @ 100036e0 ==== 
 * signature: undefined __cdecl FUN_100036e0(uint param_1)
 * body: 100036e0-10003715
 */

void __cdecl FUN_100036e0(uint param_1)

{
  if ((0x100099d7 < param_1) && (param_1 < 0x10009c39)) {
    FUN_10003650(((int)(param_1 + 0xefff6628) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



/* ==== FUN_10003720 @ 10003720 ==== 
 * signature: undefined __cdecl FUN_10003720(int param_1, int param_2)
 * body: 10003720-10003747
 */

void __cdecl FUN_10003720(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_10003650(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_10003750 @ 10003750 ==== 
 * signature: undefined __stdcall FUN_10003750(void)
 * body: 10003750-1000377f
 */

void FUN_10003750(void)

{
  if (DAT_1000b2cc != (code *)0x0) {
    (*DAT_1000b2cc)();
  }
  FUN_10003890((undefined4 *)&DAT_10007008,(undefined4 *)&DAT_10007010);
  FUN_10003890((undefined4 *)&DAT_10007000,(undefined4 *)&DAT_10007004);
  return;
}



/* ==== __exit @ 10003780 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10003780-10003791
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_100037b0(_Code,1,0);
  return;
}



/* ==== FUN_100037a0 @ 100037a0 ==== 
 * signature: undefined __stdcall FUN_100037a0(void)
 * body: 100037a0-100037ae
 */

void FUN_100037a0(void)

{
  FUN_100037b0(0,0,1);
  return;
}



/* ==== FUN_100037b0 @ 100037b0 ==== 
 * signature: undefined __cdecl FUN_100037b0(UINT param_1, int param_2, int param_3)
 * body: 100037b0-1000385d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000385e-10003861
 */

void __cdecl FUN_100037b0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_10003870();
  if (DAT_10009f10 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10009f0c = 1;
  DAT_10009f08 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000b2c8 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_1000b2c4 + -4), puVar1 = DAT_1000b2c8, DAT_1000b2c8 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_1000b2c8;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_10003890((undefined4 *)&DAT_10007014,(undefined4 *)&DAT_1000701c);
  }
  FUN_10003890((undefined4 *)&DAT_10007020,(undefined4 *)&DAT_10007024);
  if (param_3 != 0) {
    FUN_10003880();
    return;
  }
  DAT_10009f10 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10003870 @ 10003870 ==== 
 * signature: undefined __stdcall FUN_10003870(void)
 * body: 10003870-1000387a
 */

void FUN_10003870(void)

{
  FUN_100035d0(0xd);
  return;
}



/* ==== FUN_10003880 @ 10003880 ==== 
 * signature: undefined __stdcall FUN_10003880(void)
 * body: 10003880-1000388a
 */

void FUN_10003880(void)

{
  FUN_10003650(0xd);
  return;
}



/* ==== FUN_10003890 @ 10003890 ==== 
 * signature: undefined __cdecl FUN_10003890(undefined4 * param_1, undefined4 * param_2)
 * body: 10003890-100038af
 */

void __cdecl FUN_10003890(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_100038b0 @ 100038b0 ==== 
 * signature: undefined4 __stdcall FUN_100038b0(void)
 * body: 100038b0-1000390b
 */

undefined4 FUN_100038b0(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10003520();
  DAT_100077f0 = TlsAlloc();
  if (DAT_100077f0 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_10004fb0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_100077f0,lpTlsValue);
      if (BVar1 != 0) {
        FUN_10003940((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_10003910 @ 10003910 ==== 
 * signature: undefined __stdcall FUN_10003910(void)
 * body: 10003910-10003930
 */

void FUN_10003910(void)

{
  FUN_10003550();
  if (DAT_100077f0 != 0xffffffff) {
    TlsFree(DAT_100077f0);
    DAT_100077f0 = 0xffffffff;
  }
  return;
}



/* ==== FUN_10003940 @ 10003940 ==== 
 * signature: undefined __cdecl FUN_10003940(int param_1)
 * body: 10003940-10003952
 */

void __cdecl FUN_10003940(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_10009c58;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



/* ==== FUN_10003960 @ 10003960 ==== 
 * signature: DWORD * __stdcall FUN_10003960(void)
 * body: 10003960-100039d9
 */

DWORD * FUN_10003960(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_100077f0);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_10004fb0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_100077f0,lpTlsValue);
      if (BVar1 != 0) {
        FUN_10003940((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        SetLastError(dwErrCode);
        return lpTlsValue;
      }
    }
    __amsg_exit(0x10);
  }
  SetLastError(dwErrCode);
  return lpTlsValue;
}



/* ==== FUN_100039da @ 100039da ==== 
 * signature: undefined FUN_100039da(void)
 * body: 100039da-100039df
 */

void FUN_100039da(undefined *param_1)

{
  if (DAT_100077f0 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_100077f0), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x44));
      }
      FUN_100033e0(param_1);
    }
    TlsSetValue(DAT_100077f0,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_100039e0 @ 100039e0 ==== 
 * signature: undefined __cdecl FUN_100039e0(undefined * param_1)
 * body: 100039e0-10003a7c
 */

void __cdecl FUN_100039e0(undefined *param_1)

{
  if (DAT_100077f0 != 0xffffffff) {
    if ((param_1 != (undefined *)0x0) ||
       (param_1 = TlsGetValue(DAT_100077f0), param_1 != (undefined *)0x0)) {
      if (*(undefined **)(param_1 + 0x24) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x24));
      }
      if (*(undefined **)(param_1 + 0x28) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x28));
      }
      if (*(undefined **)(param_1 + 0x30) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x30));
      }
      if (*(undefined **)(param_1 + 0x38) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x38));
      }
      if (*(undefined **)(param_1 + 0x40) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x40));
      }
      if (*(undefined **)(param_1 + 0x44) != (undefined *)0x0) {
        FUN_100033e0(*(undefined **)(param_1 + 0x44));
      }
      FUN_100033e0(param_1);
    }
    TlsSetValue(DAT_100077f0,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_10003a80 @ 10003a80 ==== 
 * signature: undefined __stdcall FUN_10003a80(void)
 * body: 10003a80-10003c8b
 */

void FUN_10003a80(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_10003450(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1000b2c0 = 0x20;
  DAT_1000b1c0 = puVar2;
  if (puVar2 < puVar2 + 0x120) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      puVar2 = puVar2 + 9;
    } while (puVar2 < DAT_1000b1c0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_1000b2c0 < (int)local_48) {
      piVar6 = &DAT_1000b1c4;
      do {
        puVar2 = (undefined4 *)FUN_10003450(0x480);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_1000b2c0;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_1000b2c0 = DAT_1000b2c0 + 0x20;
        if (puVar2 < puVar2 + 0x120) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2[2] = 0;
            puVar2 = puVar2 + 9;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x480));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_1000b2c0 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_1000b1c0)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
          *puVar2 = *(undefined4 *)pbVar4;
          *(byte *)(puVar2 + 1) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar4 = pbVar4 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar5 = 0;
  do {
    puVar2 = DAT_1000b1c0 + iVar5 * 9;
    if (DAT_1000b1c0[iVar5 * 9] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar5 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar5 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_10003c6e;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_10003c6e;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_10003c6e;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_10003c6e:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      SetHandleCount(DAT_1000b2c0);
      return;
    }
  } while( true );
}



/* ==== FUN_10003c90 @ 10003c90 ==== 
 * signature: undefined __stdcall FUN_10003c90(void)
 * body: 10003c90-10003cee
 */

void FUN_10003c90(void)

{
  uint *puVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = &DAT_1000b1c0;
  do {
    uVar2 = *puVar1;
    if (uVar2 != 0) {
      if (uVar2 < uVar2 + 0x480) {
        lpCriticalSection = (LPCRITICAL_SECTION)(uVar2 + 0xc);
        do {
          if (lpCriticalSection[-1].SpinCount != 0) {
            DeleteCriticalSection(lpCriticalSection);
          }
          uVar2 = uVar2 + 0x24;
          lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].OwningThread;
        } while (uVar2 < *puVar1 + 0x480);
      }
      FUN_100033e0((undefined *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x1000b2c0);
  return;
}



/* ==== FUN_10003cf0 @ 10003cf0 ==== 
 * signature: undefined __stdcall FUN_10003cf0(void)
 * body: 10003cf0-10003ddd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003cf0(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_10009e60;
  pcVar7 = DAT_10009e60;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_10003450(iVar8 * 4 + 4);
  _DAT_10009ef0 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_10009e60;
  local_4 = piVar3;
  pcVar7 = DAT_10009e60;
  do {
    if (cVar2 == '\0') {
      FUN_100033e0(DAT_10009e60);
      DAT_10009e60 = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_10003450(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}



/* ==== FUN_10003de0 @ 10003de0 ==== 
 * signature: undefined __stdcall FUN_10003de0(void)
 * body: 10003de0-10003e7d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003de0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10009f18,0x104);
  _DAT_10009f00 = &DAT_10009f18;
  pbVar2 = DAT_1000b2d0;
  if (*DAT_1000b2d0 == 0) {
    pbVar2 = &DAT_10009f18;
  }
  FUN_10003e80(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10003450(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10003e80(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10009ee8 = puVar1;
  _DAT_10009ee4 = local_8 + -1;
  return;
}



/* ==== FUN_10003e80 @ 10003e80 ==== 
 * signature: undefined __cdecl FUN_10003e80(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10003e80-1000408e
 */

void __cdecl FUN_10003e80(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_1000a020 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x1000a021) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_10003f59;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_10003f59:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_1000a020 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_10004055;
        }
        if ((*(byte *)((int)&DAT_1000a020 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_10004055:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_10004090 @ 10004090 ==== 
 * signature: undefined4 __cdecl FUN_10004090(int param_1)
 * body: 10004090-100042aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10004090(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  FUN_100035d0(0x19);
  CodePage = FUN_100042b0(param_1);
  if (CodePage == DAT_1000a124) {
    FUN_10003650(0x19);
    return 0;
  }
  if (CodePage != 0) {
    iVar10 = 0;
    pUVar5 = &DAT_10007828;
    do {
      if (*pUVar5 == CodePage) {
        puVar14 = &DAT_1000a020;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        *(undefined1 *)puVar14 = 0;
        uVar7 = 0;
        iVar10 = iVar10 * 0x30;
        pbVar12 = (byte *)(iVar10 + 0x10007838);
        do {
          bVar3 = *pbVar12;
          for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
              pbVar13 = pbVar13 + 2) {
            uVar8 = (uint)*pbVar13;
            if (uVar8 <= bVar3) {
              bVar4 = (&DAT_10007820)[uVar7];
              do {
                pbVar2 = (byte *)((int)&DAT_1000a020 + uVar8 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar8 = uVar8 + 1;
              } while (uVar8 <= bVar3);
            }
            bVar3 = pbVar13[2];
          }
          uVar7 = uVar7 + 1;
          pbVar12 = pbVar12 + 8;
        } while (uVar7 < 4);
        DAT_1000a124 = CodePage;
        _DAT_1000a128 = FUN_10004300(CodePage);
        _DAT_1000a130 = *(undefined4 *)(iVar10 + 0x1000782c);
        _DAT_1000a134 = *(undefined4 *)(iVar10 + 0x10007830);
        _DAT_1000a138 = *(undefined4 *)(iVar10 + 0x10007834);
        FUN_10003650(0x19);
        return 0;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar10 = iVar10 + 1;
    } while (pUVar5 < &DAT_10007918);
    BVar6 = GetCPInfo(CodePage,&local_14);
    if (BVar6 == 1) {
      puVar14 = &DAT_1000a020;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      if (local_14.MaxCharSize < 2) {
        DAT_1000a124 = 0;
        _DAT_1000a128 = 0;
      }
      else {
        if (local_14.LeadByte[0] != '\0') {
          pBVar11 = local_14.LeadByte + 1;
          do {
            bVar3 = *pBVar11;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              *(byte *)((int)&DAT_1000a020 + uVar7 + 1) =
                   *(byte *)((int)&DAT_1000a020 + uVar7 + 1) | 4;
            }
            pBVar1 = pBVar11 + 1;
            pBVar11 = pBVar11 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          *(byte *)((int)&DAT_1000a020 + uVar7 + 1) = *(byte *)((int)&DAT_1000a020 + uVar7 + 1) | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_1000a124 = CodePage;
        _DAT_1000a128 = FUN_10004300(CodePage);
      }
      _DAT_1000a130 = 0;
      _DAT_1000a134 = 0;
      _DAT_1000a138 = 0;
      FUN_10003650(0x19);
      return 0;
    }
    if (DAT_1000a13c == 0) {
      FUN_10003650(0x19);
      return 0xffffffff;
    }
  }
  FUN_10004360();
  FUN_10003650(0x19);
  return 0;
}



/* ==== FUN_100042b0 @ 100042b0 ==== 
 * signature: int __cdecl FUN_100042b0(int param_1)
 * body: 100042b0-100042fc
 */

int __cdecl FUN_100042b0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1000a13c = 1;
                    /* WARNING: Could not recover jumptable at 0x100042cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000a13c = 1;
                    /* WARNING: Could not recover jumptable at 0x100042e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1000a170;
  }
  DAT_1000a13c = (uint)bVar2;
  return param_1;
}



/* ==== FUN_10004300 @ 10004300 ==== 
 * signature: undefined4 __cdecl FUN_10004300(undefined4 param_1)
 * body: 10004300-10004337
 */

undefined4 __cdecl FUN_10004300(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== FUN_10004360 @ 10004360 ==== 
 * signature: undefined __stdcall FUN_10004360(void)
 * body: 10004360-1000438c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10004360(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1000a020;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000a124 = 0;
  _DAT_1000a128 = 0;
  _DAT_1000a130 = 0;
  _DAT_1000a134 = 0;
  _DAT_1000a138 = 0;
  return;
}



/* ==== FUN_10004390 @ 10004390 ==== 
 * signature: undefined __stdcall FUN_10004390(void)
 * body: 10004390-1000439a
 */

void FUN_10004390(void)

{
  FUN_10004090(-3);
  return;
}



/* ==== FUN_100043a0 @ 100043a0 ==== 
 * signature: LPSTR __stdcall FUN_100043a0(void)
 * body: 100043a0-100044f5
 */

LPSTR FUN_100043a0(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_1000a144 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1000a144 = 2;
    }
    else {
      DAT_1000a144 = 1;
    }
  }
  if (DAT_1000a144 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_10003450(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_100033e0(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_1000a144 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_10003450((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}



/* ==== FUN_10004500 @ 10004500 ==== 
 * signature: undefined4 __stdcall FUN_10004500(void)
 * body: 10004500-10004536
 */

undefined4 FUN_10004500(void)

{
  undefined **ppuVar1;
  
  DAT_1000b1a4 = HeapCreate(0,0x1000,0);
  if (DAT_1000b1a4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_100047b0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_1000b1a4);
    return 0;
  }
  return 1;
}



/* ==== FUN_10004540 @ 10004540 ==== 
 * signature: undefined __stdcall FUN_10004540(void)
 * body: 10004540-10004576
 */

void FUN_10004540(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_100079b0;
  do {
    if (ppuVar1[4] != (undefined *)0x0) {
      VirtualFree(ppuVar1[4],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_100079b0);
  HeapDestroy(DAT_1000b1a4);
  return;
}



/* ==== FUN_10004580 @ 10004580 ==== 
 * signature: undefined __cdecl FUN_10004580(undefined4 param_1)
 * body: 10004580-10004589
 */

void __cdecl FUN_10004580(undefined4 param_1)

{
  DAT_10009e6c = param_1;
  return;
}



/* ==== FUN_10004590 @ 10004590 ==== 
 * signature: undefined __stdcall FUN_10004590(void)
 * body: 10004590-100045cc
 */

void FUN_10004590(void)

{
  if ((DAT_10009e68 == 1) || ((DAT_10009e68 == 0 && (DAT_10009e6c == 1)))) {
    FUN_100045d0((undefined *)0xfc);
    if (DAT_1000a148 != (code *)0x0) {
      (*DAT_1000a148)();
    }
    FUN_100045d0((undefined *)0xff);
  }
  return;
}



/* ==== FUN_100045d0 @ 100045d0 ==== 
 * signature: undefined __cdecl FUN_100045d0(undefined * param_1)
 * body: 100045d0-100047a5
 */

void __cdecl FUN_100045d0(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  ppuVar2 = (undefined **)&DAT_10007920;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_LOOP_100079b0);
  if (param_1 == (undefined *)(&DAT_10007920)[iVar8 * 2]) {
    if ((DAT_10009e68 == 1) || ((DAT_10009e68 == 0 && (DAT_10009e6c == 1)))) {
      if ((DAT_1000b1c0 == 0) ||
         (hFile = *(HANDLE *)(DAT_1000b1c0 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x10007924);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x10007924);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_10005060(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_100047b0 @ 100047b0 ==== 
 * signature: undefined * * __stdcall FUN_100047b0(void)
 * body: 100047b0-10004911
 */

undefined ** FUN_100047b0(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_100079c0 == -1) {
    lpMem = &PTR_LOOP_100079b0;
  }
  else {
    lpMem = HeapAlloc(DAT_1000b1a4,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_100079b0) {
        if (PTR_LOOP_100079b0 == (undefined *)0x0) {
          PTR_LOOP_100079b0 = (undefined *)&PTR_LOOP_100079b0;
        }
        if (PTR_LOOP_100079b4 == (undefined *)0x0) {
          PTR_LOOP_100079b4 = (undefined *)&PTR_LOOP_100079b0;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_100079b0;
        lpMem[1] = PTR_LOOP_100079b4;
        PTR_LOOP_100079b4 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_100079b0) {
    HeapFree(DAT_1000b1a4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_10004920 @ 10004920 ==== 
 * signature: undefined __cdecl FUN_10004920(undefined * * param_1)
 * body: 10004920-1000497a
 */

void __cdecl FUN_10004920(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_100099d0 == param_1) {
    PTR_LOOP_100099d0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_100079b0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1000b1a4,0,param_1);
    return;
  }
  DAT_100079c0 = 0xffffffff;
  return;
}



/* ==== FUN_10004980 @ 10004980 ==== 
 * signature: undefined __cdecl FUN_10004980(int param_1)
 * body: 10004980-10004a4c
 */

void __cdecl FUN_10004980(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_100079b4;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_1000a14c = DAT_1000a14c + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_10004920(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_100079b4) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_10004a50 @ 10004a50 ==== 
 * signature: int __cdecl FUN_10004a50(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 10004a50-10004aa8
 */

int __cdecl FUN_10004a50(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_100079b0;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_100079b0) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



/* ==== FUN_10004ab0 @ 10004ab0 ==== 
 * signature: undefined __cdecl FUN_10004ab0(int param_1, int param_2, byte * param_3)
 * body: 10004ab0-10004b02
 */

void __cdecl FUN_10004ab0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_1000a14c = DAT_1000a14c + 1, DAT_1000a14c == 0x20)) {
    FUN_10004980(0x10);
  }
  return;
}



/* ==== FUN_10004b10 @ 10004b10 ==== 
 * signature: int * __cdecl FUN_10004b10(uint param_1)
 * body: 10004b10-10004d42
 */

int * __cdecl FUN_10004b10(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_100099d0;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_10004d50(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_100099d0 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_10004d50(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_100099d0 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_100099d0);
  ppuVar7 = &PTR_LOOP_100079b0;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_100079b0) {
      ppuVar7 = FUN_100047b0();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_100099d0 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_100099d0 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_10004d50 @ 10004d50 ==== 
 * signature: int __cdecl FUN_10004d50(int * param_1, uint param_2, uint param_3)
 * body: 10004d50-10004ec1
 */

int __cdecl FUN_10004d50(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_10004e9f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_10004ea6;
        }
        if (pbVar6 == pbVar2) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_10004e9f:
            param_1[1] = 0;
          }
LAB_10004ea6:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_10004ed0 @ 10004ed0 ==== 
 * signature: undefined __stdcall FUN_10004ed0(void)
 * body: 10004ed0-10004f8b
 */

void FUN_10004ed0(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_1000b1a0 == 0) {
    DAT_1000b1a0 = 0x200;
  }
  else if (DAT_1000b1a0 < 0x14) {
    DAT_1000b1a0 = 0x14;
  }
  DAT_1000a180 = FUN_10004fb0(DAT_1000b1a0,4);
  if (DAT_1000a180 == (int *)0x0) {
    DAT_1000b1a0 = 0x14;
    DAT_1000a180 = FUN_10004fb0(0x14,4);
    if (DAT_1000a180 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_100099d8;
  do {
    *(undefined ***)((int)DAT_1000a180 + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x10009c58);
  uVar2 = 0;
  puVar4 = &DAT_100099e8;
  do {
    iVar3 = *(int *)((&DAT_1000b1c0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x10009a48);
  return;
}



/* ==== FUN_10004f8c @ 10004f8c ==== 
 * signature: undefined FUN_10004f8c(void)
 * body: 10004f8c-10004fa3
 */

void FUN_10004f8c(void)

{
  FUN_10005340();
  if (DAT_10009f08 != '\0') {
    FUN_100051f0();
    return;
  }
  return;
}



/* ==== FUN_10004fa4 @ 10004fa4 ==== 
 * signature: undefined FUN_10004fa4(void)
 * body: 10004fa4-10004faf
 */

int * FUN_10004fa4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint dwBytes;
  int *piVar3;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_100099d4 < dwBytes) {
LAB_10005024:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_100035d0(9);
        piVar3 = FUN_10004b10(dwBytes >> 4);
        FUN_10003650(9);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_10005024;
        }
      }
      piVar3 = HeapAlloc(DAT_1000b1a4,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_1000a150 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_10003160(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_10004fb0 @ 10004fb0 ==== 
 * signature: int * __cdecl FUN_10004fb0(int param_1, int param_2)
 * body: 10004fb0-1000505a
 */

int * __cdecl FUN_10004fb0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint dwBytes;
  int *piVar3;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_100099d4 < dwBytes) {
LAB_10005024:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_100035d0(9);
        piVar3 = FUN_10004b10(dwBytes >> 4);
        FUN_10003650(9);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_10005024;
        }
      }
      piVar3 = HeapAlloc(DAT_1000b1a4,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_1000a150 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_10003160(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_10005060 @ 10005060 ==== 
 * signature: int __cdecl FUN_10005060(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005060-100050ee
 */

int __cdecl FUN_10005060(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1000a174 != (FARPROC)0x0) {
LAB_100050b0:
    if (DAT_1000a178 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000a178)();
    }
    if ((iVar1 != 0) && (DAT_1000a17c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000a17c)(iVar1);
    }
    iVar1 = (*DAT_1000a174)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000a174 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000a174 != (FARPROC)0x0) {
      DAT_1000a178 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000a17c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100050b0;
    }
  }
  return 0;
}



/* ==== _strncpy @ 100050f0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 100050f0-100051ed
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1000512e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000516b;
        goto LAB_100051d9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x100051d5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100051d9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000516b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100051d5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100051d5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100051d5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000512e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000516b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_100051f0 @ 100051f0 ==== 
 * signature: int __stdcall FUN_100051f0(void)
 * body: 100051f0-10005282
 */

int FUN_100051f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_100035d0(2);
  iVar4 = 3;
  if (3 < DAT_1000b1a0) {
    do {
      uVar1 = *(uint *)(DAT_1000a180 + iVar4 * 4);
      if (uVar1 != 0) {
        if (((*(byte *)(uVar1 + 0xc) & 0x83) != 0) && (iVar2 = FUN_10005410(uVar1), iVar2 != -1)) {
          iVar3 = iVar3 + 1;
        }
        if (0x13 < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000a180 + iVar4 * 4) + 0x20));
          FUN_100033e0(*(undefined **)(DAT_1000a180 + iVar4 * 4));
          *(undefined4 *)(DAT_1000a180 + iVar4 * 4) = 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1000b1a0);
  }
  FUN_10003650(2);
  return iVar3;
}



/* ==== FUN_10005283 @ 10005283 ==== 
 * signature: undefined FUN_10005283(void)
 * body: 10005283-1000528f
 */

int FUN_10005283(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100052d0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_100054c0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_10005290 @ 10005290 ==== 
 * signature: int __cdecl FUN_10005290(int * param_1)
 * body: 10005290-100052c4
 */

int __cdecl FUN_10005290(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100052d0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_100054c0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_100052c5 @ 100052c5 ==== 
 * signature: undefined FUN_100052c5(void)
 * body: 100052c5-100052cf
 */

undefined4 FUN_100052c5(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    iVar4 = *param_1 - param_1[2];
    if (0 < iVar4) {
      iVar2 = FUN_10005560(param_1[4],param_1[2],iVar4);
      uVar1 = param_1[3];
      if (iVar2 == iVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_100052d0 @ 100052d0 ==== 
 * signature: undefined4 __cdecl FUN_100052d0(int * param_1)
 * body: 100052d0-1000533d
 */

undefined4 __cdecl FUN_100052d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    iVar4 = *param_1 - param_1[2];
    if (0 < iVar4) {
      iVar2 = FUN_10005560(param_1[4],param_1[2],iVar4);
      uVar1 = param_1[3];
      if (iVar2 == iVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_1000533e @ 1000533e ==== 
 * signature: undefined FUN_1000533e(void)
 * body: 1000533e-1000533f
 */

void FUN_1000533e(void)

{
  FUN_10005350(1);
  return;
}



/* ==== FUN_10005340 @ 10005340 ==== 
 * signature: undefined __stdcall FUN_10005340(void)
 * body: 10005340-10005340
 */

void FUN_10005340(void)

{
  FUN_10005350(1);
  return;
}



/* ==== FUN_10005342 @ 10005342 ==== 
 * signature: undefined FUN_10005342(void)
 * body: 10005342-1000534a
 */

void FUN_10005342(void)

{
  int unaff_retaddr;
  
  FUN_10005350(unaff_retaddr);
  return;
}



/* ==== FUN_1000534b @ 1000534b ==== 
 * signature: undefined FUN_1000534b(void)
 * body: 1000534b-1000534f
 */

int FUN_1000534b(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = 0;
  iVar3 = 0;
  FUN_100035d0(2);
  if (0 < DAT_1000b1a0) {
    do {
      iVar2 = *(int *)(DAT_1000a180 + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_100036b0(iVar4,iVar2);
        piVar1 = *(int **)(DAT_1000a180 + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = FUN_10005290(piVar1);
            if (iVar2 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_10005290(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_10003720(iVar4,*(int *)(DAT_1000a180 + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1000b1a0);
  }
  FUN_10003650(2);
  if (param_1 != 1) {
    iStack_4 = iVar3;
  }
  return iStack_4;
}



/* ==== FUN_10005350 @ 10005350 ==== 
 * signature: int __stdcall FUN_10005350(int param_1)
 * body: 10005350-10005350
 */

int FUN_10005350(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = 0;
  iVar3 = 0;
  FUN_100035d0(2);
  if (0 < DAT_1000b1a0) {
    do {
      iVar2 = *(int *)(DAT_1000a180 + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_100036b0(iVar4,iVar2);
        piVar1 = *(int **)(DAT_1000a180 + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = FUN_10005290(piVar1);
            if (iVar2 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_10005290(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_10003720(iVar4,*(int *)(DAT_1000a180 + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1000b1a0);
  }
  FUN_10003650(2);
  if (param_1 != 1) {
    iStack_4 = iVar3;
  }
  return iStack_4;
}



/* ==== FUN_10005351 @ 10005351 ==== 
 * signature: undefined FUN_10005351(void)
 * body: 10005351-1000540a
 */

int FUN_10005351(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar3 = 0;
  FUN_100035d0(2);
  if (0 < DAT_1000b1a0) {
    do {
      iVar2 = *(int *)(DAT_1000a180 + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_100036b0(iVar4,iVar2);
        piVar1 = *(int **)(DAT_1000a180 + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_2 == 1) {
            iVar2 = FUN_10005290(piVar1);
            if (iVar2 != -1) {
              iVar5 = iVar5 + 1;
            }
          }
          else if (((param_2 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_10005290(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_10003720(iVar4,*(int *)(DAT_1000a180 + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1000b1a0);
  }
  FUN_10003650(2);
  if (param_2 != 1) {
    iVar5 = iVar3;
  }
  return iVar5;
}



/* ==== FUN_1000540b @ 1000540b ==== 
 * signature: undefined FUN_1000540b(void)
 * body: 1000540b-1000540f
 */

undefined4 FUN_1000540b(int *param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 3) & 0x40) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  FUN_10003670((uint)param_1);
  uVar1 = FUN_10005450(param_1);
  FUN_100036e0((uint)param_1);
  return uVar1;
}



/* ==== FUN_10005410 @ 10005410 ==== 
 * signature: undefined4 __stdcall FUN_10005410(uint param_1)
 * body: 10005410-10005410
 */

undefined4 FUN_10005410(uint param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0xffffffff;
  }
  FUN_10003670(param_1);
  uVar1 = FUN_10005450((int *)param_1);
  FUN_100036e0(param_1);
  return uVar1;
}



/* ==== FUN_10005411 @ 10005411 ==== 
 * signature: undefined FUN_10005411(void)
 * body: 10005411-1000544c
 */

undefined4 FUN_10005411(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_2 + 3) & 0x40) != 0) {
    param_2[3] = 0;
    return 0xffffffff;
  }
  FUN_10003670((uint)param_2);
  uVar1 = FUN_10005450(param_2);
  FUN_100036e0((uint)param_2);
  return uVar1;
}



/* ==== FUN_1000544d @ 1000544d ==== 
 * signature: undefined FUN_1000544d(void)
 * body: 1000544d-1000544f
 */

undefined4 FUN_1000544d(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_100052d0(param_1);
    FUN_100058f0(param_1);
    iVar1 = FUN_100057f0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_100033e0((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_10005450 @ 10005450 ==== 
 * signature: undefined4 __stdcall FUN_10005450(int * param_1)
 * body: 10005450-10005450
 */

undefined4 FUN_10005450(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_100052d0(param_1);
    FUN_100058f0(param_1);
    iVar1 = FUN_100057f0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_100033e0((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_10005451 @ 10005451 ==== 
 * signature: undefined FUN_10005451(void)
 * body: 10005451-100054b4
 */

undefined4 FUN_10005451(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x83) != 0) {
    uVar2 = FUN_100052d0(param_2);
    FUN_100058f0(param_2);
    iVar1 = FUN_100057f0(param_2[4]);
    if (iVar1 < 0) {
      param_2[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_2[7] != (undefined *)0x0) {
      FUN_100033e0((undefined *)param_2[7]);
      param_2[7] = 0;
    }
  }
  param_2[3] = 0;
  return uVar2;
}



/* ==== FUN_100054b5 @ 100054b5 ==== 
 * signature: undefined FUN_100054b5(void)
 * body: 100054b5-100054bf
 */

undefined4 FUN_100054b5(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_1000b2c0 <= param_1) {
LAB_1000554c:
    pDVar3 = FUN_10005b40();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000554c;
  FUN_10005a20(param_1);
  if ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_100059d0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000553d;
    pDVar3 = FUN_10005b50();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_10005b40();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000553d:
  FUN_10005a90(param_1);
  return uVar5;
}



/* ==== FUN_100054c0 @ 100054c0 ==== 
 * signature: undefined4 __stdcall FUN_100054c0(uint param_1)
 * body: 100054c0-100054c0
 */

undefined4 FUN_100054c0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_1000b2c0 <= param_1) {
LAB_1000554c:
    pDVar3 = FUN_10005b40();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000554c;
  FUN_10005a20(param_1);
  if ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_100059d0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000553d;
    pDVar3 = FUN_10005b50();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_10005b40();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000553d:
  FUN_10005a90(param_1);
  return uVar5;
}



/* ==== FUN_100054c5 @ 100054c5 ==== 
 * signature: undefined FUN_100054c5(void)
 * body: 100054c5-1000555d
 */

undefined4 FUN_100054c5(uint param_1)

{
  uint in_EAX;
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD *pDVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (in_EAX <= param_1) {
LAB_1000554c:
    pDVar3 = FUN_10005b40();
    *pDVar3 = 9;
    return 0xffffffff;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_1000554c;
  FUN_10005a20(param_1);
  if ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)FUN_100059d0(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    uVar5 = 0;
    if (DVar2 == 0) goto LAB_1000553d;
    pDVar3 = FUN_10005b50();
    *pDVar3 = DVar2;
  }
  pDVar3 = FUN_10005b40();
  *pDVar3 = 9;
  uVar5 = 0xffffffff;
LAB_1000553d:
  FUN_10005a90(param_1);
  return uVar5;
}



/* ==== FUN_1000555e @ 1000555e ==== 
 * signature: undefined FUN_1000555e(void)
 * body: 1000555e-1000555f
 */

int FUN_1000555e(uint param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10005a20(param_1);
    iVar1 = FUN_100055e0(param_1,param_3,param_4);
    FUN_10005a90(param_1);
    return iVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_10005560 @ 10005560 ==== 
 * signature: undefined4 __stdcall FUN_10005560(uint param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005560-10005560
 */

int FUN_10005560(uint param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  DWORD *pDVar2;
  uint in_stack_00000010;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10005a20(param_1);
    iVar1 = FUN_100055e0(param_1,param_3,in_stack_00000010);
    FUN_10005a90(param_1);
    return iVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_10005565 @ 10005565 ==== 
 * signature: undefined FUN_10005565(void)
 * body: 10005565-100055d1
 */

int FUN_10005565(uint param_1,undefined4 param_2,char *param_3,uint param_4)

{
  uint in_EAX;
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < in_EAX) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10005a20(param_1);
    iVar1 = FUN_100055e0(param_1,param_3,param_4);
    FUN_10005a90(param_1);
    return iVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return -1;
}



/* ==== FUN_100055d2 @ 100055d2 ==== 
 * signature: undefined FUN_100055d2(void)
 * body: 100055d2-100055df
 */

int FUN_100055d2(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                char *param_6)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int *piVar6;
  DWORD unaff_EDI;
  char *pcVar7;
  DWORD DStack_40c;
  uint uStack_404;
  DWORD DStack_400;
  int iStack_3fc;
  int *piStack_3f8;
  char acStack_3f4 [1012];
  
  DStack_40c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_1000b1c0 + ((int)param_1 >> 5);
  piVar6 = (int *)((param_1 & 0x1f) * 0x24);
  if ((*(byte *)((int)piVar6 + *piVar1 + 4) & 0x20) != 0) {
    FUN_10005b60(param_1,0,2,unaff_EDI);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + (int)piVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + (int)piVar6),param_6,param_3,&DStack_400,
                      (LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      uStack_404 = GetLastError();
    }
    else {
      DStack_40c = DStack_400;
      uStack_404 = 0;
    }
  }
  else {
    uStack_404 = 0;
    pcVar7 = param_6;
    if (param_3 != 0) {
      do {
        pcVar3 = acStack_3f4;
        do {
          if (param_3 <= (uint)((int)pcVar7 - (int)param_6)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            iStack_3fc = iStack_3fc + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)acStack_3f4 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)((int)piVar1 + *piStack_3f8),acStack_3f4,
                          (int)pcVar3 - (int)acStack_3f4,&DStack_400,(LPOVERLAPPED)0x0);
        piVar6 = piVar1;
        if (BVar4 == 0) {
          uStack_404 = GetLastError();
          break;
        }
        DStack_40c = DStack_40c + DStack_400;
        if (((int)DStack_400 < (int)pcVar3 - (int)acStack_3f4) ||
           (param_3 <= (uint)((int)pcVar7 - (int)param_6))) break;
      } while( true );
    }
  }
  if (DStack_40c != 0) {
    return DStack_40c - iStack_3fc;
  }
  if (uStack_404 == 0) {
    if (((*(byte *)((int)piVar6 + *piStack_3f8 + 4) & 0x40) != 0) && (*param_6 == '\x1a')) {
      return 0;
    }
    pDVar5 = FUN_10005b40();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_10005b50();
    *pDVar5 = 0;
    return -1;
  }
  if (uStack_404 != 5) {
    FUN_10005ac0(uStack_404);
    return -1;
  }
  pDVar5 = FUN_10005b40();
  *pDVar5 = 9;
  pDVar5 = FUN_10005b50();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_100055e0 @ 100055e0 ==== 
 * signature: int __stdcall FUN_100055e0(uint param_1, char * param_2, uint param_3)
 * body: 100055e0-100055e0
 */

int FUN_100055e0(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int *piVar6;
  DWORD unaff_EDI;
  char *pcVar7;
  char *in_stack_00000018;
  DWORD DStack_40c;
  uint uStack_404;
  DWORD DStack_400;
  int iStack_3fc;
  int *piStack_3f8;
  char acStack_3f4 [1012];
  
  DStack_40c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_1000b1c0 + ((int)param_1 >> 5);
  piVar6 = (int *)((param_1 & 0x1f) * 0x24);
  if ((*(byte *)((int)piVar6 + *piVar1 + 4) & 0x20) != 0) {
    FUN_10005b60(param_1,0,2,unaff_EDI);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + (int)piVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + (int)piVar6),in_stack_00000018,param_3,&DStack_400,
                      (LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      uStack_404 = GetLastError();
    }
    else {
      DStack_40c = DStack_400;
      uStack_404 = 0;
    }
  }
  else {
    uStack_404 = 0;
    pcVar7 = in_stack_00000018;
    if (param_3 != 0) {
      do {
        pcVar3 = acStack_3f4;
        do {
          if (param_3 <= (uint)((int)pcVar7 - (int)in_stack_00000018)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            iStack_3fc = iStack_3fc + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)acStack_3f4 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)((int)piVar1 + *piStack_3f8),acStack_3f4,
                          (int)pcVar3 - (int)acStack_3f4,&DStack_400,(LPOVERLAPPED)0x0);
        piVar6 = piVar1;
        if (BVar4 == 0) {
          uStack_404 = GetLastError();
          break;
        }
        DStack_40c = DStack_40c + DStack_400;
        if (((int)DStack_400 < (int)pcVar3 - (int)acStack_3f4) ||
           (param_3 <= (uint)((int)pcVar7 - (int)in_stack_00000018))) break;
      } while( true );
    }
  }
  if (DStack_40c != 0) {
    return DStack_40c - iStack_3fc;
  }
  if (uStack_404 == 0) {
    if (((*(byte *)((int)piVar6 + *piStack_3f8 + 4) & 0x40) != 0) && (*in_stack_00000018 == '\x1a'))
    {
      return 0;
    }
    pDVar5 = FUN_10005b40();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_10005b50();
    *pDVar5 = 0;
    return -1;
  }
  if (uStack_404 != 5) {
    FUN_10005ac0(uStack_404);
    return -1;
  }
  pDVar5 = FUN_10005b40();
  *pDVar5 = 9;
  pDVar5 = FUN_10005b50();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_100055e6 @ 100055e6 ==== 
 * signature: undefined FUN_100055e6(void)
 * body: 100055e6-100057e8
 */

int FUN_100055e6(void)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int *piVar6;
  DWORD unaff_EDI;
  char *pcVar7;
  int *piStack00000004;
  DWORD DStack00000010;
  int *piStack00000014;
  DWORD DStack00000018;
  DWORD in_stack_0000001c;
  int in_stack_00000020;
  int *in_stack_00000024;
  uint in_stack_00000420;
  uint in_stack_00000428;
  char *in_stack_00000434;
  
  DStack00000010 = 0;
  if (in_stack_00000428 == 0) {
    return 0;
  }
  piVar1 = &DAT_1000b1c0 + ((int)in_stack_00000420 >> 5);
  piVar6 = (int *)((in_stack_00000420 & 0x1f) * 0x24);
  piStack00000004 = piVar6;
  piStack00000014 = piVar1;
  if ((*(byte *)((int)piVar6 + *piVar1 + 4) & 0x20) != 0) {
    FUN_10005b60(in_stack_00000420,0,2,unaff_EDI);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + (int)piVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + (int)piVar6),in_stack_00000434,in_stack_00000428,
                      &stack0x0000001c,(LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      DStack00000018 = GetLastError();
    }
    else {
      DStack00000010 = in_stack_0000001c;
      DStack00000018 = 0;
    }
  }
  else {
    DStack00000018 = 0;
    pcVar7 = in_stack_00000434;
    if (in_stack_00000428 != 0) {
      do {
        pcVar3 = &stack0x00000028;
        do {
          if (in_stack_00000428 <= (uint)((int)pcVar7 - (int)in_stack_00000434)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            in_stack_00000020 = in_stack_00000020 + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)&stack0x00000028 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)((int)piStack00000014 + *in_stack_00000024),&stack0x00000028,
                          (int)pcVar3 - (int)&stack0x00000028,&stack0x0000001c,(LPOVERLAPPED)0x0);
        if (BVar4 == 0) {
          DStack00000018 = GetLastError();
          piVar6 = piStack00000014;
          break;
        }
        DStack00000010 = DStack00000010 + in_stack_0000001c;
        piVar6 = piStack00000014;
        if (((int)in_stack_0000001c < (int)pcVar3 - (int)&stack0x00000028) ||
           (in_stack_00000428 <= (uint)((int)pcVar7 - (int)in_stack_00000434))) break;
      } while( true );
    }
  }
  if (DStack00000010 != 0) {
    return DStack00000010 - in_stack_00000020;
  }
  if (DStack00000018 == 0) {
    if (((*(byte *)((int)piVar6 + *in_stack_00000024 + 4) & 0x40) != 0) &&
       (*in_stack_00000434 == '\x1a')) {
      return 0;
    }
    pDVar5 = FUN_10005b40();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_10005b50();
    *pDVar5 = 0;
    return -1;
  }
  if (DStack00000018 != 5) {
    FUN_10005ac0(DStack00000018);
    return -1;
  }
  pDVar5 = FUN_10005b40();
  *pDVar5 = 9;
  pDVar5 = FUN_10005b50();
  *pDVar5 = 5;
  return -1;
}



/* ==== FUN_100057e9 @ 100057e9 ==== 
 * signature: undefined FUN_100057e9(void)
 * body: 100057e9-100057ef
 */

undefined4 FUN_100057e9(HANDLE param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + ((uint)param_1 & 0x1f) * 0x24) & 1) != 0))
  {
    FUN_10005a20((uint)param_1);
    uVar1 = FUN_10005860(param_1);
    FUN_10005a90((uint)param_1);
    return uVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_100057f0 @ 100057f0 ==== 
 * signature: undefined4 __stdcall FUN_100057f0(uint param_1)
 * body: 100057f0-100057f0
 */

undefined4 FUN_100057f0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10005a20(param_1);
    uVar1 = FUN_10005860((HANDLE)param_1);
    FUN_10005a90(param_1);
    return uVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_100057f5 @ 100057f5 ==== 
 * signature: undefined FUN_100057f5(void)
 * body: 100057f5-10005857
 */

undefined4 FUN_100057f5(HANDLE param_1)

{
  HANDLE in_EAX;
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < in_EAX) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + ((uint)param_1 & 0x1f) * 0x24) & 1) != 0))
  {
    FUN_10005a20((uint)param_1);
    uVar1 = FUN_10005860(param_1);
    FUN_10005a90((uint)param_1);
    return uVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_10005858 @ 10005858 ==== 
 * signature: undefined FUN_10005858(void)
 * body: 10005858-1000585f
 */

undefined4 FUN_10005858(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = FUN_100059d0(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_100059d0(1);
      iVar2 = FUN_100059d0(2);
      if (iVar1 == iVar2) goto LAB_100058b6;
    }
    hObject = (HANDLE)FUN_100059d0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100058b8;
    }
  }
LAB_100058b6:
  DVar4 = 0;
LAB_100058b8:
  FUN_10005930(param_1);
  *(undefined1 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (DVar4 != 0) {
    FUN_10005ac0(DVar4);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_10005860 @ 10005860 ==== 
 * signature: undefined4 __stdcall FUN_10005860(HANDLE param_1)
 * body: 10005860-10005860
 */

undefined4 FUN_10005860(HANDLE param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = FUN_100059d0((uint)param_1);
  if (iVar1 != -1) {
    if ((param_1 == (HANDLE)0x1) || (param_1 == (HANDLE)0x2)) {
      iVar1 = FUN_100059d0(1);
      iVar2 = FUN_100059d0(2);
      if (iVar1 == iVar2) goto LAB_100058b6;
    }
    hObject = (HANDLE)FUN_100059d0((uint)param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100058b8;
    }
  }
LAB_100058b6:
  DVar4 = 0;
LAB_100058b8:
  FUN_10005930((uint)param_1);
  *(undefined1 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + ((uint)param_1 & 0x1f) * 0x24) = 0;
  if (DVar4 != 0) {
    FUN_10005ac0(DVar4);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_10005861 @ 10005861 ==== 
 * signature: undefined FUN_10005861(void)
 * body: 10005861-100058ef
 */

undefined4 FUN_10005861(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  iVar1 = FUN_100059d0(param_2);
  if (iVar1 != -1) {
    if ((param_2 == 1) || (param_2 == 2)) {
      iVar1 = FUN_100059d0(1);
      iVar2 = FUN_100059d0(2);
      if (iVar1 == iVar2) goto LAB_100058b6;
    }
    hObject = (HANDLE)FUN_100059d0(param_2);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100058b8;
    }
  }
LAB_100058b6:
  DVar4 = 0;
LAB_100058b8:
  FUN_10005930(param_2);
  *(undefined1 *)((&DAT_1000b1c0)[(int)param_2 >> 5] + 4 + (param_2 & 0x1f) * 0x24) = 0;
  if (DVar4 != 0) {
    FUN_10005ac0(DVar4);
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_100058f0 @ 100058f0 ==== 
 * signature: undefined __stdcall FUN_100058f0(undefined4 * param_1)
 * body: 100058f0-100058f0
 */

void FUN_100058f0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_100033e0((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_100058f1 @ 100058f1 ==== 
 * signature: undefined FUN_100058f1(void)
 * body: 100058f1-10005922
 */

void FUN_100058f1(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_100033e0((undefined *)param_2[2]);
    param_2[3] = param_2[3] & 0xfffffbf7;
    *param_2 = 0;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}



/* ==== FUN_10005923 @ 10005923 ==== 
 * signature: undefined FUN_10005923(void)
 * body: 10005923-1000592f
 */

undefined4 FUN_10005923(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_1000b2c0) {
    iVar1 = (&DAT_1000b1c0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10009e6c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10005997;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10005997:
      *(undefined4 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_10005930 @ 10005930 ==== 
 * signature: undefined4 __stdcall FUN_10005930(uint param_1)
 * body: 10005930-10005930
 */

undefined4 FUN_10005930(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_1000b2c0) {
    iVar1 = (&DAT_1000b1c0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10009e6c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10005997;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10005997:
      *(undefined4 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_10005934 @ 10005934 ==== 
 * signature: undefined FUN_10005934(void)
 * body: 10005934-100059c2
 */

undefined4 __fastcall FUN_10005934(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_1000b2c0) {
    iVar1 = (&DAT_1000b1c0)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_10009e6c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10005997;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10005997:
      *(undefined4 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



/* ==== FUN_100059c3 @ 100059c3 ==== 
 * signature: undefined FUN_100059c3(void)
 * body: 100059c3-100059cf
 */

undefined4 FUN_100059c3(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_10005b40();
  *pDVar1 = 9;
  pDVar1 = FUN_10005b50();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_100059d0 @ 100059d0 ==== 
 * signature: undefined4 __cdecl FUN_100059d0(uint param_1)
 * body: 100059d0-10005a18
 */

undefined4 __cdecl FUN_100059d0(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_10005b40();
  *pDVar1 = 9;
  pDVar1 = FUN_10005b50();
  *pDVar1 = 0;
  return 0xffffffff;
}



/* ==== FUN_10005a19 @ 10005a19 ==== 
 * signature: undefined FUN_10005a19(void)
 * body: 10005a19-10005a1f
 */

void FUN_10005a19(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_1000b1c0)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_100035d0(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10003650(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_1000b1c0)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_10005a20 @ 10005a20 ==== 
 * signature: undefined __stdcall FUN_10005a20(uint param_1)
 * body: 10005a20-10005a20
 */

void FUN_10005a20(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_1000b1c0)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_100035d0(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10003650(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_1000b1c0)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_10005a24 @ 10005a24 ==== 
 * signature: undefined FUN_10005a24(void)
 * body: 10005a24-10005a84
 */

void FUN_10005a24(void)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = (in_EAX & 0x1f) * 0x24;
  iVar1 = (&DAT_1000b1c0)[(int)in_EAX >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_100035d0(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_10003650(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_1000b1c0)[(int)in_EAX >> 5] + 0xc + iVar2));
  return;
}



/* ==== FUN_10005a85 @ 10005a85 ==== 
 * signature: undefined FUN_10005a85(void)
 * body: 10005a85-10005a8f
 */

void FUN_10005a85(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1000b1c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_10005a90 @ 10005a90 ==== 
 * signature: undefined __stdcall FUN_10005a90(uint param_1)
 * body: 10005a90-10005a90
 */

void FUN_10005a90(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1000b1c0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



/* ==== FUN_10005a94 @ 10005a94 ==== 
 * signature: undefined FUN_10005a94(void)
 * body: 10005a94-10005ab1
 */

void FUN_10005a94(void)

{
  uint in_EAX;
  
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)((&DAT_1000b1c0)[(int)in_EAX >> 5] + 0xc + (in_EAX & 0x1f) * 0x24))
  ;
  return;
}



/* ==== FUN_10005ab2 @ 10005ab2 ==== 
 * signature: undefined FUN_10005ab2(void)
 * body: 10005ab2-10005abf
 */

void FUN_10005ab2(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_10005b50();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_10009ce0;
  do {
    if (param_1 == *puVar2) {
      pDVar1 = FUN_10005b40();
      *pDVar1 = *(DWORD *)(&DAT_10009ce4 + iVar3 * 8);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_10009e48);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    pDVar1 = FUN_10005b40();
    *pDVar1 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    pDVar1 = FUN_10005b40();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_10005b40();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_10005ac0 @ 10005ac0 ==== 
 * signature: undefined __cdecl FUN_10005ac0(uint param_1)
 * body: 10005ac0-10005b32
 */

void __cdecl FUN_10005ac0(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_10005b50();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_10009ce0;
  do {
    if (param_1 == *puVar2) {
      pDVar1 = FUN_10005b40();
      *pDVar1 = *(DWORD *)(&DAT_10009ce4 + iVar3 * 8);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_10009e48);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    pDVar1 = FUN_10005b40();
    *pDVar1 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    pDVar1 = FUN_10005b40();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_10005b40();
  *pDVar1 = 0x16;
  return;
}



/* ==== FUN_10005b33 @ 10005b33 ==== 
 * signature: undefined FUN_10005b33(void)
 * body: 10005b33-10005b3f
 */

DWORD * FUN_10005b33(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10003960();
  return pDVar1 + 2;
}



/* ==== FUN_10005b40 @ 10005b40 ==== 
 * signature: DWORD * __stdcall FUN_10005b40(void)
 * body: 10005b40-10005b48
 */

DWORD * FUN_10005b40(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10003960();
  return pDVar1 + 2;
}



/* ==== FUN_10005b49 @ 10005b49 ==== 
 * signature: undefined FUN_10005b49(void)
 * body: 10005b49-10005b4f
 */

DWORD * FUN_10005b49(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10003960();
  return pDVar1 + 3;
}



/* ==== FUN_10005b50 @ 10005b50 ==== 
 * signature: DWORD * __stdcall FUN_10005b50(void)
 * body: 10005b50-10005b50
 */

DWORD * FUN_10005b50(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_10003960();
  return pDVar1 + 3;
}



/* ==== FUN_10005b55 @ 10005b55 ==== 
 * signature: undefined FUN_10005b55(void)
 * body: 10005b55-10005b58
 */

int FUN_10005b55(void)

{
  int in_EAX;
  
  return in_EAX + 0xc;
}



/* ==== FUN_10005b59 @ 10005b59 ==== 
 * signature: undefined FUN_10005b59(void)
 * body: 10005b59-10005b5f
 */

DWORD FUN_10005b59(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_100059d0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_10005b40();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    uVar3 = GetLastError();
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_10005ac0(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_10005b60 @ 10005b60 ==== 
 * signature: DWORD __stdcall FUN_10005b60(uint param_1, undefined4 param_2, LONG param_3, DWORD param_4)
 * body: 10005b60-10005b60
 */

DWORD FUN_10005b60(uint param_1,LONG param_2,LONG param_3,DWORD param_4)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_100059d0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_10005b40();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    uVar3 = GetLastError();
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_10005ac0(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_10005b61 @ 10005b61 ==== 
 * signature: undefined FUN_10005b61(void)
 * body: 10005b61-10005bdf
 */

DWORD FUN_10005b61(undefined4 param_1,uint param_2,LONG param_3,DWORD param_4)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  uint uVar3;
  
  hFile = (HANDLE)FUN_100059d0(param_2);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_10005b40();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_3,(PLONG)0x0,param_4);
  if (DVar2 == 0xffffffff) {
    uVar3 = GetLastError();
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    FUN_10005ac0(uVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_1000b1c0)[(int)param_2 >> 5] + 4 + (param_2 & 0x1f) * 0x24) =
       *(byte *)((&DAT_1000b1c0)[(int)param_2 >> 5] + 4 + (param_2 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



/* ==== FUN_10005be0 @ 10005be0 ==== 
 * signature: undefined FUN_10005be0(void)
 * body: 10005be0-10005bff
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_10005be0(void)

{
  char cVar1;
  char *in_EAX;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


