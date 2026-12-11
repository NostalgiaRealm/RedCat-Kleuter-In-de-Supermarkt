/* Ghidra 12.1.4 generated C-like pseudocode for 003.x32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== thunk_FUN_10001490 @ 10001000 ==== 
 * signature: undefined __stdcall thunk_FUN_10001490(int param_1)
 * body: 10001000-10001004
 * thunk to: FUN_10001490
 */

void thunk_FUN_10001490(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  thunk_FUN_100035d0(0);
  return;
}



/* ==== thunk_FUN_10003f40 @ 10001005 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003f40(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001005-10001009
 * thunk to: FUN_10003f40
 */

undefined4
thunk_FUN_10003f40(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== thunk_FUN_100014c0 @ 1000100a ==== 
 * signature: undefined __stdcall thunk_FUN_100014c0(int param_1, int param_2, int param_3)
 * body: 1000100a-1000100e
 * thunk to: FUN_100014c0
 */

void thunk_FUN_100014c0(int param_1,int param_2,int param_3)

{
  UINT uStyle;
  WORD WVar1;
  undefined4 uVar2;
  HFILE HVar3;
  _OFSTRUCT _Stack_88;
  
  if (*(int *)(param_1 + 0xc) != -1) {
    uVar2 = 0x80040051;
    goto LAB_10001564;
  }
  if ((param_2 < 0) || (2 < param_2)) {
switchD_1000153f_caseD_5:
    uVar2 = 0x80040055;
  }
  else {
    if ((param_3 < 0) || (2 < param_3)) {
      uVar2 = 0x80040056;
      goto LAB_10001564;
    }
    *(char *)(param_1 + 0x10) = (char)param_2;
    uStyle = *(UINT *)(&DAT_10010038 + param_2 * 4);
    *(char *)(param_1 + 0x11) = (char)param_3;
    HVar3 = OpenFile(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18),&_Stack_88,uStyle);
    *(HFILE *)(param_1 + 0xc) = HVar3;
    WVar1 = 0;
    if (HVar3 == -1) {
      WVar1 = _Stack_88.nErrCode;
    }
    switch(WVar1) {
    case 0:
      uVar2 = 0;
      break;
    default:
      uVar2 = 0x80040053;
      break;
    case 5:
    case 0xc:
      goto switchD_1000153f_caseD_5;
    case 8:
      uVar2 = 0x80040002;
    }
  }
LAB_10001564:
  thunk_FUN_100035d0(uVar2);
  return;
}



/* ==== DllGetClassForm @ 1000100f ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000100f-10001013
 * thunk to: FUN_10003c00
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  char cStack_4;
  
                    /* 0x100f  2  DllGetClassForm */
  uStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  cStack_4 = '\0';
  FUN_10003c60(param_1,thunk_FUN_10003bc0,(undefined *)0x0,&uStack_10);
  return -(uint)(cStack_4 == '\0') & 0x80040005;
}



/* ==== thunk_FUN_10002a30 @ 10001014 ==== 
 * signature: undefined __stdcall thunk_FUN_10002a30(int param_1, char * param_2, int param_3)
 * body: 10001014-10001018
 * thunk to: FUN_10002a30
 */

void thunk_FUN_10002a30(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_10002a70(*(char **)(*(int *)(param_1 + 4) + 0x18));
  uVar2 = FUN_10001f20(param_2,pcVar1,param_3);
  thunk_FUN_100035d0(uVar2);
  return;
}



/* ==== thunk_FUN_10001420 @ 10001019 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001420(int * param_1, undefined4 * param_2)
 * body: 10001019-1000101d
 * thunk to: FUN_10001420
 */

undefined4 thunk_FUN_10001420(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001420(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100039c0 @ 1000101e ==== 
 * signature: undefined4 __stdcall thunk_FUN_100039c0(undefined4 param_1)
 * body: 1000101e-10001022
 * thunk to: FUN_100039c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_100039c0(undefined4 param_1)

{
  _DAT_100133a4 = param_1;
  return 1;
}



/* ==== FUN_10001023 @ 10001023 ==== 
 * signature: undefined __stdcall FUN_10001023(undefined4 param_1, int * param_2)
 * body: 10001023-10001027
 */

void FUN_10001023(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  do {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
  } while (iVar1 == 0);
  return;
}



/* ==== thunk_FUN_10002480 @ 10001028 ==== 
 * signature: undefined __stdcall thunk_FUN_10002480(int param_1)
 * body: 10001028-1000102c
 * thunk to: FUN_10002480
 */

void thunk_FUN_10002480(int param_1)

{
  LPCSTR pCVar1;
  uint uVar2;
  DWORD DVar3;
  
  pCVar1 = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  uVar2 = FUN_10001ee0(pCVar1);
  if (uVar2 == 0x80040006) {
    thunk_FUN_100035d0(0x80040006);
    return;
  }
  uVar2 = FUN_10002760(pCVar1);
  if (uVar2 == 0) {
    DVar3 = FUN_10002520(pCVar1);
    thunk_FUN_100035d0(DVar3);
    return;
  }
  DVar3 = FUN_100024f0(pCVar1);
  thunk_FUN_100035d0(DVar3);
  return;
}



/* ==== thunk_FUN_10003870 @ 1000102d ==== 
 * signature: undefined __stdcall thunk_FUN_10003870(int param_1)
 * body: 1000102d-10001031
 * thunk to: FUN_10003870
 */

void thunk_FUN_10003870(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_100035d0 @ 10001032 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100035d0(undefined4 param_1)
 * body: 10001032-10001036
 * thunk to: FUN_100035d0
 */

undefined4 thunk_FUN_100035d0(undefined4 param_1)

{
  return param_1;
}



/* ==== thunk_FUN_100039a0 @ 10001037 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100039a0(void)
 * body: 10001037-1000103b
 * thunk to: FUN_100039a0
 */

undefined4 thunk_FUN_100039a0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100039a0();
  return uVar1;
}



/* ==== thunk_FUN_100019a0 @ 1000103c ==== 
 * signature: undefined __stdcall thunk_FUN_100019a0(int param_1, int * param_2, int * param_3)
 * body: 1000103c-10001040
 * thunk to: FUN_100019a0
 */

void thunk_FUN_100019a0(int param_1,int *param_2,int *param_3)

{
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  *param_2 = (int)*(char *)(param_1 + 0x10);
  *param_3 = (int)*(char *)(param_1 + 0x11);
  thunk_FUN_100035d0(0);
  return;
}



/* ==== thunk_FUN_100033c0 @ 10001041 ==== 
 * signature: int __stdcall thunk_FUN_100033c0(int param_1)
 * body: 10001041-10001045
 * thunk to: FUN_100033c0
 */

int thunk_FUN_100033c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100033c0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10003e00 @ 10001046 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003e00(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001046-1000104a
 * thunk to: FUN_10003e00
 */

undefined4
thunk_FUN_10003e00(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003e00(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_10003710 @ 1000104b ==== 
 * signature: int __stdcall thunk_FUN_10003710(undefined4 * param_1, undefined4 * param_2)
 * body: 1000104b-1000104f
 * thunk to: FUN_10003710
 */

int thunk_FUN_10003710(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010260,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010270,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== thunk_FUN_100035e0 @ 10001050 ==== 
 * signature: uint __stdcall thunk_FUN_100035e0(int param_1)
 * body: 10001050-10001054
 * thunk to: FUN_100035e0
 */

uint thunk_FUN_100035e0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_100035e0(param_1);
  return uVar1;
}



/* ==== thunk_FUN_10001390 @ 10001055 ==== 
 * signature: undefined __stdcall thunk_FUN_10001390(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001055-10001059
 * thunk to: FUN_10001390
 */

void thunk_FUN_10001390(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_10001a80 @ 1000105a ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001a80(int * param_1, undefined4 * param_2)
 * body: 1000105a-1000105e
 * thunk to: FUN_10001a80
 */

undefined4 thunk_FUN_10001a80(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001a80(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100041a0 @ 1000105f ==== 
 * signature: int __stdcall thunk_FUN_100041a0(int param_1, int param_2)
 * body: 1000105f-10001063
 * thunk to: FUN_100041a0
 */

int thunk_FUN_100041a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_100041a0(param_1,param_2);
  return iVar1;
}



/* ==== thunk_FUN_10004120 @ 10001064 ==== 
 * signature: undefined __stdcall thunk_FUN_10004120(int param_1)
 * body: 10001064-10001068
 * thunk to: FUN_10004120
 */

void thunk_FUN_10004120(int param_1)

{
  FUN_10004120(param_1);
  return;
}



/* ==== thunk_FUN_10001890 @ 10001069 ==== 
 * signature: undefined __stdcall thunk_FUN_10001890(int param_1, LONG param_2)
 * body: 10001069-1000106d
 * thunk to: FUN_10001890
 */

void thunk_FUN_10001890(int param_1,LONG param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    thunk_FUN_100035d0(0x80040056);
    return;
  }
  uVar1 = FUN_10001770(param_1,param_2);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== thunk_FUN_10002dd0 @ 1000106e ==== 
 * signature: undefined __stdcall thunk_FUN_10002dd0(int param_1, undefined4 * param_2)
 * body: 1000106e-10001072
 * thunk to: FUN_10002dd0
 */

void thunk_FUN_10002dd0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char acStack_104 [260];
  
  uVar4 = 0xffffffff;
  pcVar3 = *(char **)(*(int *)(param_1 + 4) + 0x18);
  do {
    pcVar6 = pcVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar3 = pcVar6 + -uVar4;
  pcVar6 = acStack_104;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar6 = pcVar6 + 1;
  }
  pcVar3 = FUN_10002a70(acStack_104);
  if (pcVar3 == (char *)0x0) {
    uVar4 = 0x80040384;
  }
  else {
    *pcVar3 = '\0';
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    uVar4 = (**(code **)(*piVar2 + 0xc))
                      (piVar2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),&DAT_10010650,param_2);
    if (uVar4 == 0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,acStack_104,1);
      uVar4 = (uVar4 == 0) - 1 & uVar4;
    }
  }
  thunk_FUN_100035d0(uVar4);
  return;
}



/* ==== thunk_FUN_10002b50 @ 10001073 ==== 
 * signature: undefined __stdcall thunk_FUN_10002b50(int param_1, undefined4 * param_2)
 * body: 10001073-10001077
 * thunk to: FUN_10002b50
 */

void thunk_FUN_10002b50(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_24 [5];
  undefined4 uStack_10;
  
  iVar1 = __stat(*(uchar **)(*(int *)(param_1 + 4) + 0x18),aiStack_24);
  uVar2 = 0x80040384;
  if (iVar1 == 0) {
    *param_2 = uStack_10;
    uVar2 = 0;
  }
  thunk_FUN_100035d0(uVar2);
  return;
}



/* ==== thunk_FUN_100034d0 @ 10001078 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100034d0(void)
 * body: 10001078-1000107c
 * thunk to: FUN_100034d0
 */

undefined4 thunk_FUN_100034d0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100034d0();
  return uVar1;
}



/* ==== FUN_1000107d @ 1000107d ==== 
 * signature: undefined __stdcall FUN_1000107d(undefined4 param_1, int * param_2)
 * body: 1000107d-10001081
 */

void FUN_1000107d(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== thunk_FUN_10003850 @ 10001082 ==== 
 * signature: undefined __stdcall thunk_FUN_10003850(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001082-10001086
 * thunk to: FUN_10003850
 */

void thunk_FUN_10003850(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10003850(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10001b10 @ 10001087 ==== 
 * signature: undefined __stdcall thunk_FUN_10001b10(int param_1, int * param_2, char * param_3)
 * body: 10001087-1000108b
 * thunk to: FUN_10001b10
 */

void thunk_FUN_10001b10(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  DWORD DVar4;
  DWORD DVar5;
  undefined4 uStack_4;
  
  DVar5 = 0;
  iVar1 = *(int *)(param_1 + 4);
  uStack_4 = 0;
  bVar2 = false;
  pcVar3 = _strchr(param_3,0x5c);
  if ((pcVar3 == (char *)0x0) && (pcVar3 = _strchr(param_3,0x3a), pcVar3 == (char *)0x0)) {
    if (param_2 == (int *)0x0) {
      DVar4 = GetCurrentDirectoryA(0x104,*(LPSTR *)(iVar1 + 0x18));
      if (DVar4 != 0) goto LAB_10001b6b;
      DVar4 = GetLastError();
    }
    else {
      DVar4 = (**(code **)(*param_2 + 0x14))(param_2,*(undefined4 *)(iVar1 + 0x18),0x104);
      if (DVar4 == 0) {
LAB_10001b6b:
        DVar4 = FUN_10001c00(*(char **)(iVar1 + 0x18),param_3,0x104);
        if (DVar4 == 0) goto LAB_10001bab;
      }
    }
  }
  else {
    DVar4 = 0x80040001;
  }
  bVar2 = true;
  DVar5 = DVar4;
LAB_10001bab:
  if (bVar2) {
    uStack_4 = DVar5;
  }
  thunk_FUN_100035d0(uStack_4);
  return;
}



/* ==== thunk_FUN_100034e0 @ 1000108c ==== 
 * signature: undefined __stdcall thunk_FUN_100034e0(int param_1)
 * body: 1000108c-10001090
 * thunk to: FUN_100034e0
 */

void thunk_FUN_100034e0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x24) != 0) {
    uStack_8 = *(undefined4 *)(iVar1 + 0x40);
    uStack_4 = *(undefined4 *)(iVar1 + 0x44);
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x30))(*(int **)(iVar1 + 0x24),&uStack_8);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar2 + 0x10))(piVar2);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return;
}



/* ==== thunk_FUN_10001fd0 @ 10001091 ==== 
 * signature: undefined __stdcall thunk_FUN_10001fd0(int param_1, char * param_2, int param_3)
 * body: 10001091-10001095
 * thunk to: FUN_10001fd0
 */

void thunk_FUN_10001fd0(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001f20(param_2,*(char **)(*(int *)(param_1 + 4) + 0x18),param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10001096 @ 10001096 ==== 
 * signature: undefined __cdecl FUN_10001096(LPCSTR param_1)
 * body: 10001096-1000109a
 */

void __cdecl FUN_10001096(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_100133b4;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== thunk_FUN_10003770 @ 1000109b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003770(undefined4 param_1, int * param_2)
 * body: 1000109b-1000109f
 * thunk to: FUN_10003770
 */

undefined4 thunk_FUN_10003770(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== thunk_FUN_10003570 @ 100010a0 ==== 
 * signature: undefined __stdcall thunk_FUN_10003570(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100010a0-100010a4
 * thunk to: FUN_10003570
 */

void thunk_FUN_10003570(undefined4 param_1,int *param_2,undefined4 param_3)

{
  FUN_10003570(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10003950 @ 100010a5 ==== 
 * signature: undefined * __stdcall thunk_FUN_10003950(void)
 * body: 100010a5-100010a9
 * thunk to: FUN_10003950
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10003950(void)

{
  if (DAT_100133a0 == '\0') {
    DAT_100133a0 = '\x01';
    _DAT_10014ff0 = thunk_FUN_10003850;
    _DAT_10014ff4 = thunk_FUN_10003870;
    _DAT_10014ff8 = thunk_FUN_10003890;
    _DAT_10014ffc = thunk_FUN_100041a0;
  }
  return &DAT_10014ff0;
}



/* ==== thunk_FUN_10001620 @ 100010aa ==== 
 * signature: undefined __stdcall thunk_FUN_10001620(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 100010aa-100010ae
 * thunk to: FUN_10001620
 */

void thunk_FUN_10001620(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  uVar1 = FUN_10001670(param_1,param_2,param_3,param_4);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== thunk_FUN_100039b0 @ 100010af ==== 
 * signature: undefined __stdcall thunk_FUN_100039b0(void)
 * body: 100010af-100010b3
 * thunk to: FUN_100039b0
 */

void thunk_FUN_100039b0(void)

{
  return;
}



/* ==== thunk_FUN_100015d0 @ 100010b4 ==== 
 * signature: undefined __stdcall thunk_FUN_100015d0(int param_1)
 * body: 100010b4-100010b8
 * thunk to: FUN_100015d0
 */

void thunk_FUN_100015d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  _lclose(*(int *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  thunk_FUN_100035d0(0);
  return;
}



/* ==== thunk_FUN_100013d0 @ 100010b9 ==== 
 * signature: int __stdcall thunk_FUN_100013d0(int param_1)
 * body: 100010b9-100010bd
 * thunk to: FUN_100013d0
 */

int thunk_FUN_100013d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100013d0(param_1);
  return iVar1;
}



/* ==== DllCanUnloadNow @ 100010be ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100010be-100010c2
 * thunk to: FUN_10003ba0
 */

uint DllCanUnloadNow(void)

{
                    /* 0x10be  1  DllCanUnloadNow */
  return (DAT_100133a8 == 0) - 1 & 0x80040003;
}



/* ==== thunk_FUN_10002f70 @ 100010c3 ==== 
 * signature: undefined __stdcall thunk_FUN_10002f70(int param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 100010c3-100010c7
 * thunk to: FUN_10002f70
 */

void thunk_FUN_10002f70(int param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  FUN_10002f70(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_100014b0 @ 100010c8 ==== 
 * signature: undefined __stdcall thunk_FUN_100014b0(int param_1)
 * body: 100010c8-100010cc
 * thunk to: FUN_100014b0
 */

void thunk_FUN_100014b0(int param_1)

{
  thunk_FUN_100015d0(param_1);
  return;
}



/* ==== thunk_FUN_10001af0 @ 100010cd ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001af0(void)
 * body: 100010cd-100010d1
 * thunk to: FUN_10001af0
 */

undefined4 thunk_FUN_10001af0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001af0();
  return uVar1;
}



/* ==== thunk_FUN_100032e0 @ 100010d2 ==== 
 * signature: undefined __stdcall thunk_FUN_100032e0(int param_1, undefined4 * param_2)
 * body: 100010d2-100010d6
 * thunk to: FUN_100032e0
 */

void thunk_FUN_100032e0(int param_1,undefined4 *param_2)

{
  FUN_100032e0(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10001850 @ 100010d7 ==== 
 * signature: undefined __stdcall thunk_FUN_10001850(int param_1, LONG * param_2)
 * body: 100010d7-100010db
 * thunk to: FUN_10001850
 */

void thunk_FUN_10001850(int param_1,LONG *param_2)

{
  FUN_10001850(param_1,param_2);
  return;
}



/* ==== thunk_FUN_100017a0 @ 100010dc ==== 
 * signature: undefined __stdcall thunk_FUN_100017a0(int param_1, LPCCH param_2, uint param_3, uint * param_4)
 * body: 100010dc-100010e0
 * thunk to: FUN_100017a0
 */

void thunk_FUN_100017a0(int param_1,LPCCH param_2,uint param_3,uint *param_4)

{
  FUN_100017a0(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_10001970 @ 100010e1 ==== 
 * signature: undefined __stdcall thunk_FUN_10001970(int param_1)
 * body: 100010e1-100010e5
 * thunk to: FUN_10001970
 */

void thunk_FUN_10001970(int param_1)

{
  FUN_10001970(param_1);
  return;
}



/* ==== thunk_FUN_10003eb0 @ 100010e6 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003eb0(undefined4 * param_1, undefined4 param_2)
 * body: 100010e6-100010ea
 * thunk to: FUN_10003eb0
 */

undefined4 thunk_FUN_10003eb0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003eb0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_100036b0 @ 100010eb ==== 
 * signature: undefined4 __stdcall thunk_FUN_100036b0(undefined4 param_1, int * param_2)
 * body: 100010eb-100010ef
 * thunk to: FUN_100036b0
 */

undefined4 thunk_FUN_100036b0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[2] = 0;
  }
  return 0;
}



/* ==== thunk_FUN_10001b00 @ 100010f0 ==== 
 * signature: undefined __stdcall thunk_FUN_10001b00(void)
 * body: 100010f0-100010f4
 * thunk to: FUN_10001b00
 */

void thunk_FUN_10001b00(void)

{
  return;
}



/* ==== thunk_FUN_10003bc0 @ 100010f5 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003bc0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100010f5-100010f9
 * thunk to: FUN_10003bc0
 */

undefined4
thunk_FUN_10003bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003bc0(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_10003630 @ 100010fa ==== 
 * signature: int __stdcall thunk_FUN_10003630(undefined4 * param_1, undefined4 * param_2)
 * body: 100010fa-100010fe
 * thunk to: FUN_10003630
 */

int thunk_FUN_10003630(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010150,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010120,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100101c0,param_2 + 2);
  if (iVar1 != 0) {
    param_2[2] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== thunk_FUN_10001a30 @ 100010ff ==== 
 * signature: int __stdcall thunk_FUN_10001a30(int param_1)
 * body: 100010ff-10001103
 * thunk to: FUN_10001a30
 */

int thunk_FUN_10001a30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10001b00();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100133a8 = DAT_100133a8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== thunk_FUN_10003480 @ 10001104 ==== 
 * signature: undefined * __stdcall thunk_FUN_10003480(void)
 * body: 10001104-10001108
 * thunk to: FUN_10003480
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10003480(void)

{
  if (DAT_10012a58 == '\0') {
    DAT_10012a58 = '\x01';
    _DAT_10015010 = thunk_FUN_10003380;
    _DAT_10015014 = thunk_FUN_100033a0;
    _DAT_10015018 = thunk_FUN_100033c0;
    _DAT_1001501c = thunk_FUN_10003570;
  }
  return &DAT_10015010;
}



/* ==== thunk_FUN_100031f0 @ 10001109 ==== 
 * signature: undefined __stdcall thunk_FUN_100031f0(int param_1, char * param_2)
 * body: 10001109-1000110d
 * thunk to: FUN_100031f0
 */

void thunk_FUN_100031f0(int param_1,char *param_2)

{
  LPCSTR pCVar1;
  bool bVar2;
  DWORD DVar3;
  char *pcVar4;
  DWORD DVar5;
  DWORD DStack_108;
  char acStack_104 [260];
  
  DVar5 = 0;
  DStack_108 = 0;
  bVar2 = false;
  pCVar1 = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  DVar3 = FUN_10001f20(acStack_104,pCVar1,0x104);
  if (DVar3 == 0) {
    pcVar4 = FUN_10002a70(acStack_104);
    if (pcVar4 == (char *)0x0) {
      DVar3 = 0x80040002;
    }
    else {
      *pcVar4 = '\0';
      DVar3 = FUN_10001c00(acStack_104,param_2,0x104);
      if (((DVar3 == 0) && (DVar3 = FUN_10002990(pCVar1,acStack_104), DVar3 == 0)) &&
         (DVar3 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),acStack_104,0x104),
         DVar3 == 0)) goto LAB_10003287;
    }
  }
  bVar2 = true;
  DVar5 = DVar3;
LAB_10003287:
  if (bVar2) {
    DStack_108 = DVar5;
  }
  thunk_FUN_100035d0(DStack_108);
  return;
}



/* ==== thunk_FUN_100031c0 @ 1000110e ==== 
 * signature: undefined __stdcall thunk_FUN_100031c0(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000110e-10001112
 * thunk to: FUN_100031c0
 */

void thunk_FUN_100031c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1[1] + 0x1c) = param_2;
  uVar1 = (**(code **)*param_1)(param_1,&DAT_100101a0,param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== thunk_FUN_10001a10 @ 10001113 ==== 
 * signature: undefined __stdcall thunk_FUN_10001a10(int param_1)
 * body: 10001113-10001117
 * thunk to: FUN_10001a10
 */

void thunk_FUN_10001a10(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10003410 @ 10001118 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003410(int * param_1, undefined4 * param_2)
 * body: 10001118-1000111c
 * thunk to: FUN_10003410
 */

undefined4 thunk_FUN_10003410(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10003410(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10001d30 @ 1000111d ==== 
 * signature: undefined __stdcall thunk_FUN_10001d30(int param_1, int * param_2)
 * body: 1000111d-10001121
 * thunk to: FUN_10001d30
 */

void thunk_FUN_10001d30(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  char acStack_104 [260];
  
  iVar4 = *(int *)(param_1 + 4);
  bVar1 = false;
  if (param_2 == (int *)0x0) {
    DVar3 = GetTempPathA(0x104,acStack_104);
    if (DVar3 != 0) goto LAB_10001d67;
    iVar2 = -0x7ffbfffa;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x14))(param_2,acStack_104,0x104);
    if (iVar2 == 0) {
LAB_10001d67:
      iVar2 = FUN_10001de0(acStack_104,*(char **)(iVar4 + 0x18),0x104);
      iVar4 = 0;
      if (iVar2 == 0) goto LAB_10001d85;
    }
  }
  bVar1 = true;
  iVar4 = iVar2;
LAB_10001d85:
  iVar2 = 0;
  if (bVar1) {
    iVar2 = iVar4;
  }
  thunk_FUN_100035d0(iVar2);
  return;
}



/* ==== thunk_FUN_100040c0 @ 10001122 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100040c0(int param_1)
 * body: 10001122-10001126
 * thunk to: FUN_100040c0
 */

undefined4 thunk_FUN_100040c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100040c0(param_1);
  return uVar1;
}



/* ==== thunk_FUN_100013b0 @ 10001127 ==== 
 * signature: undefined __stdcall thunk_FUN_100013b0(int param_1)
 * body: 10001127-1000112b
 * thunk to: FUN_100013b0
 */

void thunk_FUN_100013b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10002ba0 @ 1000112c ==== 
 * signature: undefined __stdcall thunk_FUN_10002ba0(int param_1, LONG param_2)
 * body: 1000112c-10001130
 * thunk to: FUN_10002ba0
 */

void thunk_FUN_10002ba0(int param_1,LONG param_2)

{
  FUN_10002ba0(param_1,param_2);
  return;
}



/* ==== thunk_FUN_100019f0 @ 10001131 ==== 
 * signature: undefined __stdcall thunk_FUN_100019f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001131-10001135
 * thunk to: FUN_100019f0
 */

void thunk_FUN_100019f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_10002000 @ 10001136 ==== 
 * signature: undefined __stdcall thunk_FUN_10002000(int param_1, char * param_2, int param_3)
 * body: 10001136-1000113a
 * thunk to: FUN_10002000
 */

void thunk_FUN_10002000(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),param_2,0x104);
  if ((iVar1 == 0) && (param_3 != 0)) {
    iVar1 = FUN_10002050(*(char **)(*(int *)(param_1 + 4) + 0x18));
  }
  thunk_FUN_100035d0(iVar1);
  return;
}



/* ==== thunk_FUN_10003810 @ 1000113b ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003810(undefined4 param_1, int * param_2)
 * body: 1000113b-1000113f
 * thunk to: FUN_10003810
 */

undefined4 thunk_FUN_10003810(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== FUN_10001140 @ 10001140 ==== 
 * signature: undefined __stdcall FUN_10001140(undefined4 * param_1, int param_2)
 * body: 10001140-10001144
 */

void FUN_10001140(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (iVar1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0x50ff8001;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== thunk_FUN_10002ca0 @ 10001145 ==== 
 * signature: undefined __stdcall thunk_FUN_10002ca0(int param_1, uint * param_2)
 * body: 10001145-10001149
 * thunk to: FUN_10002ca0
 */

void thunk_FUN_10002ca0(int param_1,uint *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  int iVar2;
  
  iVar2 = 0;
  lpFileName = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  *param_2 = 3;
  DVar1 = GetFileAttributesA(lpFileName);
  if (DVar1 == 0xffffffff) {
    iVar2 = -0x7ffbfc7c;
  }
  if ((iVar2 == 0) && ((DVar1 & 1) != 0)) {
    *param_2 = *param_2 & 0xfffffffd;
  }
  thunk_FUN_100035d0(iVar2);
  return;
}



/* ==== thunk_FUN_10002340 @ 1000114a ==== 
 * signature: undefined __stdcall thunk_FUN_10002340(int param_1, char * param_2, int param_3)
 * body: 1000114a-1000114e
 * thunk to: FUN_10002340
 */

void thunk_FUN_10002340(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),param_2,0x104);
  if ((iVar1 == 0) && (param_3 != 0)) {
    iVar1 = FUN_10002050(*(char **)(*(int *)(param_1 + 4) + 0x18));
  }
  thunk_FUN_100035d0(iVar1);
  return;
}



/* ==== thunk_FUN_10003890 @ 1000114f ==== 
 * signature: int __stdcall thunk_FUN_10003890(int param_1)
 * body: 1000114f-10001153
 * thunk to: FUN_10003890
 */

int thunk_FUN_10003890(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10003890(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10003b10 @ 10001154 ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10003b10(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001154-10001158
 * thunk to: FUN_10003b10
 */

undefined4 * thunk_FUN_10003b10(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_100133a8 = DAT_100133a8 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== thunk_FUN_10003380 @ 10001159 ==== 
 * signature: undefined __stdcall thunk_FUN_10003380(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001159-1000115d
 * thunk to: FUN_10003380
 */

void thunk_FUN_10003380(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_10002390 @ 1000115e ==== 
 * signature: undefined __stdcall thunk_FUN_10002390(int param_1)
 * body: 1000115e-10001162
 * thunk to: FUN_10002390
 */

void thunk_FUN_10002390(int param_1)

{
  uint uVar1;
  HANDLE hObject;
  DWORD DVar2;
  
  uVar1 = FUN_10001ee0(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18));
  if (uVar1 == 0) {
    thunk_FUN_100035d0(0x80040386);
    return;
  }
  hObject = CreateFileA(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18),0xc0000000,0,
                        (LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    DVar2 = GetLastError();
    thunk_FUN_100035d0(DVar2);
    return;
  }
  CloseHandle(hObject);
  thunk_FUN_100035d0(0);
  return;
}



/* ==== thunk_FUN_100039e0 @ 10001163 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100039e0(int * param_1, int * param_2)
 * body: 10001163-10001167
 * thunk to: FUN_100039e0
 */

undefined4 thunk_FUN_100039e0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== thunk_FUN_100037b0 @ 10001168 ==== 
 * signature: int __stdcall thunk_FUN_100037b0(undefined4 * param_1, undefined4 * param_2)
 * body: 10001168-1000116c
 * thunk to: FUN_100037b0
 */

int thunk_FUN_100037b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010580,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010590,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== DllGetClassInfo @ 1000116d ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 1000116d-10001171
 * thunk to: FUN_10003fc0
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* 0x116d  3  DllGetClassInfo */
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_10003c60((int *)0x0,thunk_FUN_10003eb0,thunk_FUN_10003f40,&uStack_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10003c60((int *)0x0,thunk_FUN_10003eb0,thunk_FUN_10003f40,&stack0xfffffff0);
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



/* ==== DllGetInterface @ 10001172 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001172-10001176
 * thunk to: FUN_10003e40
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  code *pcStack_4;
  
                    /* 0x1172  5  DllGetInterface */
  uStack_8 = param_3;
  pcStack_4 = (code *)0x0;
  FUN_10003c60(param_2,(undefined *)0x0,thunk_FUN_10003e00,&uStack_8);
  if (pcStack_4 != (code *)0x0) {
    uVar1 = (*pcStack_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== thunk_FUN_100027a0 @ 10001177 ==== 
 * signature: undefined __stdcall thunk_FUN_100027a0(int param_1, int * param_2)
 * body: 10001177-1000117b
 * thunk to: FUN_100027a0
 */

void thunk_FUN_100027a0(int param_1,int *param_2)

{
  FUN_100027a0(param_1,param_2);
  return;
}



/* ==== thunk_FUN_10002ec0 @ 1000117c ==== 
 * signature: undefined __stdcall thunk_FUN_10002ec0(int param_1)
 * body: 1000117c-10001180
 * thunk to: FUN_10002ec0
 */

void thunk_FUN_10002ec0(int param_1)

{
  FUN_10002ec0(param_1);
  return;
}



/* ==== thunk_FUN_10002420 @ 10001181 ==== 
 * signature: undefined __stdcall thunk_FUN_10002420(int param_1)
 * body: 10001181-10001185
 * thunk to: FUN_10002420
 */

void thunk_FUN_10002420(int param_1)

{
  FUN_10002420(param_1);
  return;
}



/* ==== thunk_FUN_100038e0 @ 10001186 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100038e0(int * param_1, undefined4 * param_2)
 * body: 10001186-1000118a
 * thunk to: FUN_100038e0
 */

undefined4 thunk_FUN_100038e0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100038e0(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10002310 @ 1000118b ==== 
 * signature: undefined __stdcall thunk_FUN_10002310(int param_1, char * param_2, int param_3)
 * body: 1000118b-1000118f
 * thunk to: FUN_10002310
 */

void thunk_FUN_10002310(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001f20(param_2,*(char **)(*(int *)(param_1 + 4) + 0x18),param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== DllGetClassObject @ 10001190 ==== 
 * signature: undefined4 __stdcall DllGetClassObject(void)
 * body: 10001190-10001194
 * thunk to: FUN_10003b90
 */

undefined4 DllGetClassObject(void)

{
                    /* 0x1190  4  DllGetClassObject */
  return 0x80040005;
}



/* ==== thunk_FUN_10003610 @ 10001195 ==== 
 * signature: undefined __stdcall thunk_FUN_10003610(int param_1)
 * body: 10001195-10001199
 * thunk to: FUN_10003610
 */

void thunk_FUN_10003610(int param_1)

{
  FUN_10003610(param_1);
  return;
}



/* ==== FUN_1000119a @ 1000119a ==== 
 * signature: undefined4 __stdcall FUN_1000119a(int * param_1)
 * body: 1000119a-1000119e
 */

undefined4 FUN_1000119a(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== thunk_FUN_10002ee0 @ 1000119f ==== 
 * signature: undefined __stdcall thunk_FUN_10002ee0(int param_1, int * param_2)
 * body: 1000119f-100011a3
 * thunk to: FUN_10002ee0
 */

void thunk_FUN_10002ee0(int param_1,int *param_2)

{
  FUN_10002ee0(param_1,param_2);
  return;
}



/* ==== thunk_FUN_100018e0 @ 100011a4 ==== 
 * signature: undefined __stdcall thunk_FUN_100018e0(int param_1, LONG * param_2)
 * body: 100011a4-100011a8
 * thunk to: FUN_100018e0
 */

void thunk_FUN_100018e0(int param_1,LONG *param_2)

{
  FUN_100018e0(param_1,param_2);
  return;
}



/* ==== thunk_FUN_100016d0 @ 100011a9 ==== 
 * signature: undefined __stdcall thunk_FUN_100016d0(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 100011a9-100011ad
 * thunk to: FUN_100016d0
 */

void thunk_FUN_100016d0(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  FUN_100016d0(param_1,param_2,param_3,param_4);
  return;
}



/* ==== thunk_FUN_10002cf0 @ 100011ae ==== 
 * signature: undefined __stdcall thunk_FUN_10002cf0(int param_1, DWORD * param_2, DWORD * param_3)
 * body: 100011ae-100011b2
 * thunk to: FUN_10002cf0
 */

void thunk_FUN_10002cf0(int param_1,DWORD *param_2,DWORD *param_3)

{
  FUN_10002cf0(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10002ea0 @ 100011b3 ==== 
 * signature: undefined __stdcall thunk_FUN_10002ea0(int param_1)
 * body: 100011b3-100011b7
 * thunk to: FUN_10002ea0
 */

void thunk_FUN_10002ea0(int param_1)

{
  FUN_10002ea0(param_1);
  return;
}



/* ==== thunk_FUN_10002ad0 @ 100011b8 ==== 
 * signature: undefined __stdcall thunk_FUN_10002ad0(int param_1, char * param_2)
 * body: 100011b8-100011bc
 * thunk to: FUN_10002ad0
 */

void thunk_FUN_10002ad0(int param_1,char *param_2)

{
  FUN_10002ad0(param_1,param_2);
  return;
}



/* ==== thunk_FUN_100033a0 @ 100011bd ==== 
 * signature: undefined __stdcall thunk_FUN_100033a0(int param_1)
 * body: 100011bd-100011c1
 * thunk to: FUN_100033a0
 */

void thunk_FUN_100033a0(int param_1)

{
  FUN_100033a0(param_1);
  return;
}



/* ==== FUN_10001390 @ 10001390 ==== 
 * signature: undefined __stdcall FUN_10001390(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001390-100013a8
 */

void FUN_10001390(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100013b0 @ 100013b0 ==== 
 * signature: undefined __stdcall FUN_100013b0(int param_1)
 * body: 100013b0-100013c8
 */

void FUN_100013b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100013d0 @ 100013d0 ==== 
 * signature: int __stdcall FUN_100013d0(int param_1)
 * body: 100013d0-1000140c
 */

int FUN_100013d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100014b0(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100133a8 = DAT_100133a8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: undefined4 __stdcall FUN_10001420(int * param_1, undefined4 * param_2)
 * body: 10001420-10001472
 */

/* WARNING: Removing unreachable block (ram,0x10001451) */

undefined4 FUN_10001420(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  puVar1 = thunk_FUN_10003b10(param_1,0x14,(undefined4 *)thunk_FUN_10001490);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10001490 @ 10001490 ==== 
 * signature: undefined __stdcall FUN_10001490(int param_1)
 * body: 10001490-100014a4
 */

void FUN_10001490(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  thunk_FUN_100035d0(0);
  return;
}



/* ==== FUN_100014b0 @ 100014b0 ==== 
 * signature: undefined __stdcall FUN_100014b0(int param_1)
 * body: 100014b0-100014bc
 */

void FUN_100014b0(int param_1)

{
  thunk_FUN_100015d0(param_1);
  return;
}



/* ==== FUN_100014c0 @ 100014c0 ==== 
 * signature: undefined __stdcall FUN_100014c0(int param_1, int param_2, int param_3)
 * body: 100014c0-10001573
 */

void FUN_100014c0(int param_1,int param_2,int param_3)

{
  UINT uStyle;
  WORD WVar1;
  undefined4 uVar2;
  HFILE HVar3;
  _OFSTRUCT local_88;
  
  if (*(int *)(param_1 + 0xc) != -1) {
    uVar2 = 0x80040051;
    goto LAB_10001564;
  }
  if ((param_2 < 0) || (2 < param_2)) {
switchD_1000153f_caseD_5:
    uVar2 = 0x80040055;
  }
  else {
    if ((param_3 < 0) || (2 < param_3)) {
      uVar2 = 0x80040056;
      goto LAB_10001564;
    }
    *(char *)(param_1 + 0x10) = (char)param_2;
    uStyle = *(UINT *)(&DAT_10010038 + param_2 * 4);
    *(char *)(param_1 + 0x11) = (char)param_3;
    HVar3 = OpenFile(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18),&local_88,uStyle);
    *(HFILE *)(param_1 + 0xc) = HVar3;
    WVar1 = 0;
    if (HVar3 == -1) {
      WVar1 = local_88.nErrCode;
    }
    switch(WVar1) {
    case 0:
      uVar2 = 0;
      break;
    default:
      uVar2 = 0x80040053;
      break;
    case 5:
    case 0xc:
      goto switchD_1000153f_caseD_5;
    case 8:
      uVar2 = 0x80040002;
    }
  }
LAB_10001564:
  thunk_FUN_100035d0(uVar2);
  return;
}



/* ==== FUN_100015d0 @ 100015d0 ==== 
 * signature: undefined __stdcall FUN_100015d0(int param_1)
 * body: 100015d0-10001605
 */

void FUN_100015d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  _lclose(*(int *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  thunk_FUN_100035d0(0);
  return;
}



/* ==== FUN_10001620 @ 10001620 ==== 
 * signature: undefined __stdcall FUN_10001620(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 10001620-1000165f
 */

void FUN_10001620(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  uVar1 = FUN_10001670(param_1,param_2,param_3,param_4);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10001670 @ 10001670 ==== 
 * signature: uint __stdcall FUN_10001670(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 10001670-100016ba
 */

uint FUN_10001670(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    return 0x80040050;
  }
  uVar1 = _hread(*(int *)(param_1 + 0xc),param_2,param_3);
  uVar2 = 0x80040053;
  if (uVar1 != 0xffffffff) {
    uVar2 = -(uint)(uVar1 < param_3) & 0x80040054;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar1;
  }
  return uVar2;
}



/* ==== FUN_100016d0 @ 100016d0 ==== 
 * signature: undefined __stdcall FUN_100016d0(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 100016d0-10001721
 */

void FUN_100016d0(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  LONG local_4;
  
  uVar1 = FUN_10001740(param_1,&local_4);
  if (uVar1 == 0) {
    uVar1 = thunk_FUN_10001620(param_1,param_2,param_3,param_4);
    uVar2 = FUN_10001770(param_1,local_4);
    if (uVar1 == 0) {
      uVar1 = uVar2;
    }
  }
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10001740 @ 10001740 ==== 
 * signature: uint __stdcall FUN_10001740(int param_1, LONG * param_2)
 * body: 10001740-10001765
 */

uint FUN_10001740(int param_1,LONG *param_2)

{
  LONG LVar1;
  
  LVar1 = _llseek(*(HFILE *)(param_1 + 0xc),0,1);
  *param_2 = LVar1;
  return -(uint)(LVar1 == -1) & 0x80040053;
}



/* ==== FUN_10001770 @ 10001770 ==== 
 * signature: uint __stdcall FUN_10001770(int param_1, LONG param_2)
 * body: 10001770-10001792
 */

uint FUN_10001770(int param_1,LONG param_2)

{
  LONG LVar1;
  
  LVar1 = _llseek(*(HFILE *)(param_1 + 0xc),param_2,0);
  return -(uint)(LVar1 == -1) & 0x80040053;
}



/* ==== FUN_100017a0 @ 100017a0 ==== 
 * signature: undefined __stdcall FUN_100017a0(int param_1, LPCCH param_2, uint param_3, uint * param_4)
 * body: 100017a0-100017d5
 */

void FUN_100017a0(int param_1,LPCCH param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  uVar1 = FUN_100017f0(param_1,param_2,param_3,param_4);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_100017f0 @ 100017f0 ==== 
 * signature: uint __stdcall FUN_100017f0(int param_1, LPCCH param_2, uint param_3, uint * param_4)
 * body: 100017f0-1000183a
 */

uint FUN_100017f0(int param_1,LPCCH param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    return 0x80040050;
  }
  uVar1 = _hwrite(*(int *)(param_1 + 0xc),param_2,param_3);
  uVar2 = 0x80040053;
  if (uVar1 != 0xffffffff) {
    uVar2 = -(uint)(uVar1 < param_3) & 0x80040053;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar1;
  }
  return uVar2;
}



/* ==== FUN_10001850 @ 10001850 ==== 
 * signature: undefined __stdcall FUN_10001850(int param_1, LONG * param_2)
 * body: 10001850-1000187b
 */

void FUN_10001850(int param_1,LONG *param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  uVar1 = FUN_10001740(param_1,param_2);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10001890 @ 10001890 ==== 
 * signature: undefined __stdcall FUN_10001890(int param_1, LONG param_2)
 * body: 10001890-100018cf
 */

void FUN_10001890(int param_1,LONG param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    thunk_FUN_100035d0(0x80040056);
    return;
  }
  uVar1 = FUN_10001770(param_1,param_2);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_100018e0 @ 100018e0 ==== 
 * signature: undefined __stdcall FUN_100018e0(int param_1, LONG * param_2)
 * body: 100018e0-1000194e
 */

void FUN_100018e0(int param_1,LONG *param_2)

{
  LONG LVar1;
  LONG LVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) == -1) {
    uVar3 = 0x80040050;
  }
  else if (*(char *)(param_1 + 0x11) == '\0') {
    uVar3 = 0x80040056;
  }
  else {
    LVar1 = _llseek(*(int *)(param_1 + 0xc),0,1);
    if (LVar1 != -1) {
      LVar2 = _llseek(*(HFILE *)(param_1 + 0xc),0,2);
      *param_2 = LVar2;
      if (LVar2 != -1) {
        LVar1 = _llseek(*(HFILE *)(param_1 + 0xc),LVar1,0);
        if (LVar1 != -1) goto LAB_10001942;
      }
    }
    uVar3 = 0x80040053;
  }
LAB_10001942:
  thunk_FUN_100035d0(uVar3);
  return;
}



/* ==== FUN_10001970 @ 10001970 ==== 
 * signature: undefined __stdcall FUN_10001970(int param_1)
 * body: 10001970-1000198a
 */

void FUN_10001970(int param_1)

{
  thunk_FUN_100035d0(-(uint)(*(int *)(param_1 + 0xc) == -1) & 0x80040050);
  return;
}



/* ==== FUN_100019a0 @ 100019a0 ==== 
 * signature: undefined __stdcall FUN_100019a0(int param_1, int * param_2, int * param_3)
 * body: 100019a0-100019d6
 */

void FUN_100019a0(int param_1,int *param_2,int *param_3)

{
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  *param_2 = (int)*(char *)(param_1 + 0x10);
  *param_3 = (int)*(char *)(param_1 + 0x11);
  thunk_FUN_100035d0(0);
  return;
}



/* ==== FUN_100019f0 @ 100019f0 ==== 
 * signature: undefined __stdcall FUN_100019f0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100019f0-10001a08
 */

void FUN_100019f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: undefined __stdcall FUN_10001a10(int param_1)
 * body: 10001a10-10001a28
 */

void FUN_10001a10(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001a30 @ 10001a30 ==== 
 * signature: int __stdcall FUN_10001a30(int param_1)
 * body: 10001a30-10001a6c
 */

int FUN_10001a30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10001b00();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100133a8 = DAT_100133a8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001a80 @ 10001a80 ==== 
 * signature: undefined4 __stdcall FUN_10001a80(int * param_1, undefined4 * param_2)
 * body: 10001a80-10001ad2
 */

/* WARNING: Removing unreachable block (ram,0x10001ab1) */

undefined4 FUN_10001a80(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  puVar1 = thunk_FUN_10003b10(param_1,0xc,(undefined4 *)thunk_FUN_10001af0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10001af0 @ 10001af0 ==== 
 * signature: undefined4 __stdcall FUN_10001af0(void)
 * body: 10001af0-10001af4
 */

undefined4 FUN_10001af0(void)

{
  return 0;
}



/* ==== FUN_10001b00 @ 10001b00 ==== 
 * signature: undefined __stdcall FUN_10001b00(void)
 * body: 10001b00-10001b02
 */

void FUN_10001b00(void)

{
  return;
}



/* ==== FUN_10001b10 @ 10001b10 ==== 
 * signature: undefined __stdcall FUN_10001b10(int param_1, int * param_2, char * param_3)
 * body: 10001b10-10001bc8
 */

void FUN_10001b10(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  DWORD DVar4;
  DWORD DVar5;
  undefined4 local_4;
  
  DVar5 = 0;
  iVar1 = *(int *)(param_1 + 4);
  local_4 = 0;
  bVar2 = false;
  pcVar3 = _strchr(param_3,0x5c);
  if ((pcVar3 == (char *)0x0) && (pcVar3 = _strchr(param_3,0x3a), pcVar3 == (char *)0x0)) {
    if (param_2 == (int *)0x0) {
      DVar4 = GetCurrentDirectoryA(0x104,*(LPSTR *)(iVar1 + 0x18));
      if (DVar4 != 0) goto LAB_10001b6b;
      DVar4 = GetLastError();
    }
    else {
      DVar4 = (**(code **)(*param_2 + 0x14))(param_2,*(undefined4 *)(iVar1 + 0x18),0x104);
      if (DVar4 == 0) {
LAB_10001b6b:
        DVar4 = FUN_10001c00(*(char **)(iVar1 + 0x18),param_3,0x104);
        if (DVar4 == 0) goto LAB_10001bab;
      }
    }
  }
  else {
    DVar4 = 0x80040001;
  }
  bVar2 = true;
  DVar5 = DVar4;
LAB_10001bab:
  if (bVar2) {
    local_4 = DVar5;
  }
  thunk_FUN_100035d0(local_4);
  return;
}



/* ==== FUN_10001c00 @ 10001c00 ==== 
 * signature: undefined4 __stdcall FUN_10001c00(char * param_1, char * param_2, int param_3)
 * body: 10001c00-10001cbb
 */

undefined4 FUN_10001c00(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  if ((param_2 == (char *)0x0) || (param_1 == (char *)0x0)) {
    return 0x80040001;
  }
  uVar2 = 0xffffffff;
  pcVar7 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar3 = 0xffffffff;
  pcVar7 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_10001cf0(param_1);
  if (param_3 < (int)((~uVar2 - 1) + (~uVar3 - 1) + 1)) {
    return 0x80040389;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar9 = param_1;
  do {
    pcVar8 = pcVar9;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar7 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if (param_1[(~uVar2 - 1) + (~uVar3 - 1) + -1] == '\\') {
    param_1[(~uVar2 - 1) + (~uVar3 - 1) + -1] = '\0';
  }
  return 0;
}



/* ==== FUN_10001cf0 @ 10001cf0 ==== 
 * signature: undefined __stdcall FUN_10001cf0(char * param_1)
 * body: 10001cf0-10001d1b
 */

void FUN_10001cf0(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  if ((0 < iVar3) && ((param_1 + iVar3)[-1] != '\\')) {
    param_1[iVar3] = '\\';
    param_1[~uVar2] = '\0';
  }
  return;
}



/* ==== FUN_10001d30 @ 10001d30 ==== 
 * signature: undefined __stdcall FUN_10001d30(int param_1, int * param_2)
 * body: 10001d30-10001dba
 */

void FUN_10001d30(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  char local_104 [260];
  
  iVar4 = *(int *)(param_1 + 4);
  bVar1 = false;
  if (param_2 == (int *)0x0) {
    DVar3 = GetTempPathA(0x104,local_104);
    if (DVar3 != 0) goto LAB_10001d67;
    iVar2 = -0x7ffbfffa;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x14))(param_2,local_104,0x104);
    if (iVar2 == 0) {
LAB_10001d67:
      iVar2 = FUN_10001de0(local_104,*(char **)(iVar4 + 0x18),0x104);
      iVar4 = 0;
      if (iVar2 == 0) goto LAB_10001d85;
    }
  }
  bVar1 = true;
  iVar4 = iVar2;
LAB_10001d85:
  iVar2 = 0;
  if (bVar1) {
    iVar2 = iVar4;
  }
  thunk_FUN_100035d0(iVar2);
  return;
}



/* ==== FUN_10001de0 @ 10001de0 ==== 
 * signature: undefined __stdcall FUN_10001de0(char * param_1, char * param_2, int param_3)
 * body: 10001de0-10001ea1
 */

void FUN_10001de0(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char local_120 [8];
  undefined1 local_118;
  char local_114 [4];
  char local_110 [4];
  char local_10c [4];
  char local_108 [4];
  char local_104 [260];
  
  local_114 = (char  [4])s_0123456789ABCDEF_10012a30._0_4_;
  local_110 = (char  [4])s_0123456789ABCDEF_10012a30._4_4_;
  local_10c = (char  [4])s_0123456789ABCDEF_10012a30._8_4_;
  iVar4 = 0;
  local_108 = (char  [4])s_0123456789ABCDEF_10012a30._12_4_;
  while( true ) {
    iVar4 = iVar4 + 1;
    iVar2 = 0;
    do {
      iVar1 = iVar2 + 1;
      local_120[iVar2] = local_114[iVar4 >> ((7U - (char)iVar2 & 7) << 2) & 0xf];
      iVar2 = iVar1;
    } while (iVar1 < 8);
    local_118 = 0;
    iVar2 = FUN_10001f20(local_104,param_1,0x104);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_10001c00(local_104,local_120,0x104);
    if (iVar2 != 0) {
      return;
    }
    uVar3 = FUN_10001ee0(local_104);
    if (uVar3 == 0x80040006) break;
    if (uVar3 != 0) {
      return;
    }
  }
  FUN_10001f20(param_2,local_104,param_3);
  return;
}



/* ==== FUN_10001ee0 @ 10001ee0 ==== 
 * signature: uint __stdcall FUN_10001ee0(LPCSTR param_1)
 * body: 10001ee0-10001f0b
 */

uint FUN_10001ee0(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1 & 0x80040006;
}



/* ==== FUN_10001f20 @ 10001f20 ==== 
 * signature: undefined4 __stdcall FUN_10001f20(char * param_1, char * param_2, int param_3)
 * body: 10001f20-10001fa0
 */

undefined4 FUN_10001f20(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if ((param_2 == (char *)0x0) || (param_1 == (char *)0x0)) {
    return 0x80040001;
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  if (param_3 < (int)uVar3) {
    return 0x80040389;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_2 + 1;
    cVar2 = *param_2;
    param_2 = pcVar6;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = param_1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  pcVar1 = param_1 + (uVar3 - 2);
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (((*pcVar1 == '\\') && (uVar3 != 2)) && (pcVar1[-1] != ':')) {
    *pcVar1 = '\0';
  }
  return 0;
}



/* ==== FUN_10001fd0 @ 10001fd0 ==== 
 * signature: undefined __stdcall FUN_10001fd0(int param_1, char * param_2, int param_3)
 * body: 10001fd0-10001ff2
 */

void FUN_10001fd0(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001f20(param_2,*(char **)(*(int *)(param_1 + 4) + 0x18),param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined __stdcall FUN_10002000(int param_1, char * param_2, int param_3)
 * body: 10002000-1000203b
 */

void FUN_10002000(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),param_2,0x104);
  if ((iVar1 == 0) && (param_3 != 0)) {
    iVar1 = FUN_10002050(*(char **)(*(int *)(param_1 + 4) + 0x18));
  }
  thunk_FUN_100035d0(iVar1);
  return;
}



/* ==== FUN_10002050 @ 10002050 ==== 
 * signature: HRESULT __stdcall FUN_10002050(char * param_1)
 * body: 10002050-100020b1
 */

HRESULT FUN_10002050(char *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  HRESULT HVar5;
  char *pcVar6;
  char *pcVar7;
  char local_104 [260];
  
  HVar5 = 0;
  bVar2 = FUN_100020d0(param_1);
  if (bVar2) {
    HVar5 = FUN_10002110(param_1,local_104,(undefined1 *)0x0,(undefined4 *)0x0);
    if (-1 < HVar5) {
      uVar3 = 0xffffffff;
      pcVar6 = local_104;
      do {
        pcVar7 = pcVar6;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar6 = pcVar7 + -uVar3;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)param_1 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        param_1 = param_1 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        param_1 = param_1 + 1;
      }
    }
  }
  return HVar5;
}



/* ==== FUN_100020d0 @ 100020d0 ==== 
 * signature: bool __stdcall FUN_100020d0(char * param_1)
 * body: 100020d0-10002100
 */

bool FUN_100020d0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar2 = __strcmpi(param_1 + (~uVar3 - 5),&DAT_10012a44);
  return iVar2 == 0;
}



/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: HRESULT __stdcall FUN_10002110(LPCSTR param_1, char * param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 10002110-100022a2
 */

HRESULT FUN_10002110(LPCSTR param_1,char *param_2,undefined1 *param_3,undefined4 *param_4)

{
  char cVar1;
  HRESULT HVar2;
  HWND pHVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EBX;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *local_454;
  int *local_450;
  uint auStack_44c [5];
  undefined4 uStack_438;
  undefined4 uStack_434;
  char acStack_30c [260];
  WCHAR aWStack_208 [260];
  
  local_454 = (int *)0x0;
  local_450 = (int *)0x0;
  *param_2 = '\0';
  HVar2 = CoCreateInstance((IID *)&DAT_10010860,(LPUNKNOWN)0x0,1,(IID *)&DAT_100108c0,&local_454);
  if ((-1 < HVar2) &&
     (HVar2 = (**(code **)*local_454)(local_454,&DAT_10010bb0,&local_450), -1 < HVar2)) {
    MultiByteToWideChar(0,0,param_1,-1,aWStack_208,0x104);
    HVar2 = (**(code **)(*local_450 + 0x14))(local_450,aWStack_208,0);
    if (-1 < HVar2) {
      uVar8 = 3;
      pHVar3 = GetActiveWindow();
      HVar2 = (**(code **)(*local_454 + 0x4c))(local_454,pHVar3,uVar8);
      if ((-1 < HVar2) &&
         (HVar2 = (**(code **)(*local_454 + 0xc))(local_454,acStack_30c,0x104,auStack_44c,2),
         -1 < HVar2)) {
        uVar4 = 0xffffffff;
        pcVar6 = acStack_30c;
        do {
          pcVar7 = pcVar6;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar6 = pcVar7 + -uVar4;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)param_2 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          param_2 = param_2 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          param_2 = param_2 + 1;
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = uStack_438;
          param_4[1] = uStack_434;
        }
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = (char)((auStack_44c[0] & 0x10) >> 4);
        }
        (**(code **)(*local_450 + 8))(local_450);
        local_454 = (int *)0x0;
        (**(code **)(*unaff_EBX + 8))(unaff_EBX);
        return 0;
      }
    }
  }
  if (local_450 != (int *)0x0) {
    (**(code **)(*local_450 + 8))(local_450);
  }
  if (local_454 != (int *)0x0) {
    (**(code **)(*local_454 + 8))(local_454);
  }
  *param_2 = '\0';
  return HVar2;
}



/* ==== FUN_10002310 @ 10002310 ==== 
 * signature: undefined __stdcall FUN_10002310(int param_1, char * param_2, int param_3)
 * body: 10002310-10002332
 */

void FUN_10002310(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001f20(param_2,*(char **)(*(int *)(param_1 + 4) + 0x18),param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10002340 @ 10002340 ==== 
 * signature: undefined __stdcall FUN_10002340(int param_1, char * param_2, int param_3)
 * body: 10002340-1000237b
 */

void FUN_10002340(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),param_2,0x104);
  if ((iVar1 == 0) && (param_3 != 0)) {
    iVar1 = FUN_10002050(*(char **)(*(int *)(param_1 + 4) + 0x18));
  }
  thunk_FUN_100035d0(iVar1);
  return;
}



/* ==== FUN_10002390 @ 10002390 ==== 
 * signature: undefined __stdcall FUN_10002390(int param_1)
 * body: 10002390-100023fa
 */

void FUN_10002390(int param_1)

{
  uint uVar1;
  HANDLE hObject;
  DWORD DVar2;
  
  uVar1 = FUN_10001ee0(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18));
  if (uVar1 == 0) {
    thunk_FUN_100035d0(0x80040386);
    return;
  }
  hObject = CreateFileA(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18),0xc0000000,0,
                        (LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    DVar2 = GetLastError();
    thunk_FUN_100035d0(DVar2);
    return;
  }
  CloseHandle(hObject);
  thunk_FUN_100035d0(0);
  return;
}



/* ==== FUN_10002420 @ 10002420 ==== 
 * signature: undefined __stdcall FUN_10002420(int param_1)
 * body: 10002420-1000246c
 */

void FUN_10002420(int param_1)

{
  LPCSTR lpPathName;
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  
  lpPathName = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  uVar1 = FUN_10001ee0(lpPathName);
  if (uVar1 == 0) {
    thunk_FUN_100035d0(0x80040386);
    return;
  }
  BVar2 = CreateDirectoryA(lpPathName,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    thunk_FUN_100035d0(DVar3);
    return;
  }
  thunk_FUN_100035d0(0);
  return;
}



/* ==== FUN_10002480 @ 10002480 ==== 
 * signature: undefined __stdcall FUN_10002480(int param_1)
 * body: 10002480-100024cf
 */

void FUN_10002480(int param_1)

{
  LPCSTR pCVar1;
  uint uVar2;
  DWORD DVar3;
  
  pCVar1 = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  uVar2 = FUN_10001ee0(pCVar1);
  if (uVar2 == 0x80040006) {
    thunk_FUN_100035d0(0x80040006);
    return;
  }
  uVar2 = FUN_10002760(pCVar1);
  if (uVar2 == 0) {
    DVar3 = FUN_10002520(pCVar1);
    thunk_FUN_100035d0(DVar3);
    return;
  }
  DVar3 = FUN_100024f0(pCVar1);
  thunk_FUN_100035d0(DVar3);
  return;
}



/* ==== FUN_100024f0 @ 100024f0 ==== 
 * signature: DWORD __stdcall FUN_100024f0(LPCSTR param_1)
 * body: 100024f0-1000250c
 */

DWORD FUN_100024f0(LPCSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = DeleteFileA(param_1);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}



/* ==== FUN_10002520 @ 10002520 ==== 
 * signature: DWORD __stdcall FUN_10002520(char * param_1)
 * body: 10002520-10002549
 */

DWORD FUN_10002520(char *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  DVar1 = FUN_10002560(param_1);
  if (DVar1 == 0) {
    BVar2 = RemoveDirectoryA(param_1);
    if (BVar2 == 0) {
      DVar1 = GetLastError();
      return DVar1;
    }
    DVar1 = 0;
  }
  return DVar1;
}



/* ==== FUN_10002560 @ 10002560 ==== 
 * signature: DWORD __stdcall FUN_10002560(char * param_1)
 * body: 10002560-100026f8
 */

DWORD FUN_10002560(char *param_1)

{
  char cVar1;
  HANDLE hFindFile;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  DWORD DVar6;
  char *pcVar7;
  CHAR *pCVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  bool bVar12;
  char local_348 [260];
  _WIN32_FIND_DATAA local_244;
  char local_104 [260];
  
  uVar3 = 0xffffffff;
  pcVar7 = param_1;
  do {
    pcVar11 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar11 + -uVar3;
  pcVar11 = local_104;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  FUN_10001cf0(local_104);
  uVar3 = 0xffffffff;
  pcVar7 = (char *)&DAT_10012a54;
  do {
    pcVar11 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar7 = local_104;
  do {
    pcVar9 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar11 + -uVar3;
  pcVar11 = pcVar9 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar11 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar11 + 1;
  }
  DVar6 = 0;
  hFindFile = FindFirstFileA(local_104,&local_244);
  if (hFindFile == (HANDLE)0xffffffff) {
    DVar6 = GetLastError();
  }
  bVar12 = true;
  if (DVar6 == 0) {
    do {
      iVar5 = 2;
      pCVar8 = local_244.cFileName;
      pcVar7 = &DAT_10012a50;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar12 = *pCVar8 == *pcVar7;
        pCVar8 = pCVar8 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar12);
      if (!bVar12) {
        iVar5 = 3;
        pCVar8 = local_244.cFileName;
        pcVar7 = &DAT_10012a4c;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar12 = *pCVar8 == *pcVar7;
          pCVar8 = pCVar8 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar12);
        if (!bVar12) {
          uVar3 = 0xffffffff;
          pcVar7 = param_1;
          do {
            pcVar11 = pcVar7;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pcVar11 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar11;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          pcVar7 = pcVar11 + -uVar3;
          pcVar11 = local_348;
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar7;
            pcVar7 = pcVar7 + 4;
            pcVar11 = pcVar11 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar11 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            pcVar11 = pcVar11 + 1;
          }
          FUN_10001cf0(local_348);
          uVar3 = 0xffffffff;
          pCVar8 = local_244.cFileName;
          do {
            pCVar10 = pCVar8;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pCVar10 = pCVar8 + 1;
            cVar1 = *pCVar8;
            pCVar8 = pCVar10;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          iVar5 = -1;
          pcVar7 = local_348;
          do {
            pcVar11 = pcVar7;
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            pcVar11 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar11;
          } while (cVar1 != '\0');
          pCVar8 = pCVar10 + -uVar3;
          pcVar7 = pcVar11 + -1;
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pCVar8;
            pCVar8 = pCVar8 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar7 = *pCVar8;
            pCVar8 = pCVar8 + 1;
            pcVar7 = pcVar7 + 1;
          }
          if (((byte)local_244.dwFileAttributes & 0x10) == 0) {
            DVar6 = FUN_100024f0(local_348);
          }
          else {
            DVar6 = FUN_10002520(local_348);
          }
          if (DVar6 != 0) break;
        }
      }
      BVar2 = FindNextFileA(hFindFile,&local_244);
      bVar12 = BVar2 == 0;
    } while (!bVar12);
    if (hFindFile != (HANDLE)0x0) {
      FindClose(hFindFile);
    }
  }
  return DVar6;
}



/* ==== FUN_10002760 @ 10002760 ==== 
 * signature: uint __stdcall FUN_10002760(LPCSTR param_1)
 * body: 10002760-10002787
 */

uint FUN_10002760(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    return 0x80040384;
  }
  return -(uint)((DVar1 & 0x10) == 0) & 0x80040006;
}



/* ==== FUN_100027a0 @ 100027a0 ==== 
 * signature: undefined __stdcall FUN_100027a0(int param_1, int * param_2)
 * body: 100027a0-10002924
 */

void FUN_100027a0(int param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD local_310;
  char cStack_30c;
  undefined1 uStack_30b;
  undefined1 uStack_30a;
  undefined1 uStack_309;
  char local_208 [260];
  char local_104 [260];
  
  DVar5 = 0;
  local_310 = 0;
  bVar1 = false;
  DVar2 = FUN_10001f20(local_104,*(char **)(*(int *)(param_1 + 4) + 0x18),0x104);
  if ((DVar2 == 0) && (DVar2 = (**(code **)(*param_2 + 0x14))(param_2,local_208,0x104), DVar2 == 0))
  {
    uVar3 = FUN_10002760(local_104);
    if (uVar3 != 0) {
      iVar4 = FUN_100029c0(local_104);
      cStack_30c = (char)iVar4;
      if ((cStack_30c != '\0') && (iVar4 = FUN_100029c0(local_208), (char)iVar4 == cStack_30c)) {
        iVar4 = (**(code **)(*param_2 + 0x54))(param_2);
        if (iVar4 == 0) {
          uVar3 = FUN_10002760(local_208);
          if (uVar3 == 0) goto LAB_100028fb;
          uStack_30b = 0x3a;
          uStack_30a = 0x5c;
          uStack_309 = 0;
          DVar2 = FUN_10001de0(&cStack_30c,&cStack_30c,0x104);
          if (((DVar2 != 0) || (DVar2 = FUN_10002990(local_104,&cStack_30c), DVar2 != 0)) ||
             (DVar2 = FUN_10002990(local_208,local_104), DVar2 != 0)) goto LAB_10002900;
          DVar2 = FUN_10002990(&cStack_30c,local_208);
        }
        else {
          DVar2 = FUN_10002990(local_104,local_208);
        }
        if (DVar2 == 0) goto LAB_10002905;
        goto LAB_10002900;
      }
    }
LAB_100028fb:
    DVar2 = 0x80040389;
  }
LAB_10002900:
  bVar1 = true;
  DVar5 = DVar2;
LAB_10002905:
  if (bVar1) {
    local_310 = DVar5;
  }
  thunk_FUN_100035d0(local_310);
  return;
}



/* ==== FUN_10002990 @ 10002990 ==== 
 * signature: DWORD __stdcall FUN_10002990(LPCSTR param_1, LPCSTR param_2)
 * body: 10002990-100029b1
 */

DWORD FUN_10002990(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}



/* ==== FUN_100029c0 @ 100029c0 ==== 
 * signature: int __stdcall FUN_100029c0(char * param_1)
 * body: 100029c0-10002a17
 */

int FUN_100029c0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char local_108 [4];
  char local_104 [260];
  
  pcVar1 = __fullpath(local_104,param_1,0x104);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  __splitpath(local_104,local_108,(char *)0x0,(char *)0x0,(char *)0x0);
  iVar2 = _toupper((int)local_108[0]);
  return iVar2;
}



/* ==== FUN_10002a30 @ 10002a30 ==== 
 * signature: undefined __stdcall FUN_10002a30(int param_1, char * param_2, int param_3)
 * body: 10002a30-10002a58
 */

void FUN_10002a30(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_10002a70(*(char **)(*(int *)(param_1 + 4) + 0x18));
  uVar2 = FUN_10001f20(param_2,pcVar1,param_3);
  thunk_FUN_100035d0(uVar2);
  return;
}



/* ==== FUN_10002a70 @ 10002a70 ==== 
 * signature: char * __stdcall FUN_10002a70(char * param_1)
 * body: 10002a70-10002ab3
 */

char * FUN_10002a70(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = param_1 + (~uVar3 - 2);
  if (*pcVar2 == '\\') {
    pcVar2 = pcVar2 + -1;
  }
  cVar1 = *pcVar2;
  if (cVar1 == ':') {
    return pcVar2 + 2;
  }
  while ((cVar1 != '\\' && (param_1 < pcVar2))) {
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
  }
  pcVar2 = pcVar2 + 1;
  if (pcVar2 < param_1) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}



/* ==== FUN_10002ad0 @ 10002ad0 ==== 
 * signature: undefined __stdcall FUN_10002ad0(int param_1, char * param_2)
 * body: 10002ad0-10002b2e
 */

void FUN_10002ad0(int param_1,char *param_2)

{
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  pcVar1 = *(char **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = 0;
  bVar2 = false;
  pcVar3 = FUN_10002a70(pcVar1);
  if (pcVar3 == (char *)0x0) {
    iVar5 = -0x7ffbfffe;
  }
  else {
    *pcVar3 = '\0';
    iVar5 = FUN_10001c00(pcVar1,param_2,0x104);
    if (iVar5 == 0) goto LAB_10002b17;
  }
  bVar2 = true;
  iVar4 = iVar5;
LAB_10002b17:
  iVar5 = 0;
  if (bVar2) {
    iVar5 = iVar4;
  }
  thunk_FUN_100035d0(iVar5);
  return;
}



/* ==== FUN_10002b50 @ 10002b50 ==== 
 * signature: undefined __stdcall FUN_10002b50(int param_1, undefined4 * param_2)
 * body: 10002b50-10002b8b
 */

void FUN_10002b50(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_24 [5];
  undefined4 local_10;
  
  iVar1 = __stat(*(uchar **)(*(int *)(param_1 + 4) + 0x18),local_24);
  uVar2 = 0x80040384;
  if (iVar1 == 0) {
    *param_2 = local_10;
    uVar2 = 0;
  }
  thunk_FUN_100035d0(uVar2);
  return;
}



/* ==== FUN_10002ba0 @ 10002ba0 ==== 
 * signature: undefined __stdcall FUN_10002ba0(int param_1, LONG param_2)
 * body: 10002ba0-10002c65
 */

void FUN_10002ba0(int param_1,LONG param_2)

{
  undefined3 uVar1;
  uint uVar2;
  DWORD DVar3;
  BOOL BVar4;
  HANDLE hFile;
  undefined4 local_4;
  
  hFile = (HANDLE)0x0;
  uVar1 = (undefined3)(local_4 >> 8);
  local_4 = local_4 & 0xffffff00;
  uVar2 = FUN_10002760(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18));
  if (uVar2 == 0) {
    local_4 = CONCAT31(uVar1,1);
  }
  else {
    hFile = CreateFileA(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18),0xc0000000,0,
                        (LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffff) {
      GetLastError();
      local_4 = CONCAT31(uVar1,1);
    }
    else {
      DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,0);
      if (DVar3 == 0xffffffff) {
        GetLastError();
        local_4 = CONCAT31(uVar1,1);
      }
      else {
        BVar4 = SetEndOfFile(hFile);
        if (BVar4 == 0) {
          GetLastError();
          local_4 = CONCAT31(uVar1,1);
        }
        else {
          CloseHandle(hFile);
          hFile = (HANDLE)0x0;
        }
      }
    }
  }
  if ((char)local_4 == '\0') {
    local_4 = 0;
  }
  else if (hFile != (HANDLE)0x0) {
    CloseHandle(hFile);
  }
  thunk_FUN_100035d0(local_4);
  return;
}



/* ==== FUN_10002ca0 @ 10002ca0 ==== 
 * signature: undefined __stdcall FUN_10002ca0(int param_1, uint * param_2)
 * body: 10002ca0-10002cde
 */

void FUN_10002ca0(int param_1,uint *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  int iVar2;
  
  iVar2 = 0;
  lpFileName = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  *param_2 = 3;
  DVar1 = GetFileAttributesA(lpFileName);
  if (DVar1 == 0xffffffff) {
    iVar2 = -0x7ffbfc7c;
  }
  if ((iVar2 == 0) && ((DVar1 & 1) != 0)) {
    *param_2 = *param_2 & 0xfffffffd;
  }
  thunk_FUN_100035d0(iVar2);
  return;
}



/* ==== FUN_10002cf0 @ 10002cf0 ==== 
 * signature: undefined __stdcall FUN_10002cf0(int param_1, DWORD * param_2, DWORD * param_3)
 * body: 10002cf0-10002d9d
 */

void FUN_10002cf0(int param_1,DWORD *param_2,DWORD *param_3)

{
  LPCSTR lpFileName;
  undefined3 uVar1;
  uint uVar2;
  DWORD DVar3;
  HANDLE hFindFile;
  uint local_144;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = (HANDLE)0x0;
  lpFileName = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  uVar1 = (undefined3)(local_144 >> 8);
  local_144 = local_144 & 0xffffff00;
  uVar2 = FUN_10002760(lpFileName);
  if (uVar2 == 0) {
    local_144 = CONCAT31(uVar1,1);
  }
  else {
    hFindFile = FindFirstFileA(lpFileName,&local_140);
    DVar3 = 0;
    if (hFindFile == (HANDLE)0xffffffff) {
      DVar3 = GetLastError();
    }
    if (DVar3 == 0) {
      *param_2 = local_140.ftCreationTime.dwLowDateTime;
      param_2[1] = local_140.ftCreationTime.dwHighDateTime;
      *param_3 = local_140.ftLastWriteTime.dwLowDateTime;
      param_3[1] = local_140.ftLastWriteTime.dwHighDateTime;
      FindClose(hFindFile);
    }
    else {
      local_144 = CONCAT31(uVar1,1);
    }
  }
  if ((char)local_144 == '\0') {
    local_144 = 0;
  }
  else if (hFindFile != (HANDLE)0x0) {
    FindClose(hFindFile);
  }
  thunk_FUN_100035d0(local_144);
  return;
}



/* ==== FUN_10002dd0 @ 10002dd0 ==== 
 * signature: undefined __stdcall FUN_10002dd0(int param_1, undefined4 * param_2)
 * body: 10002dd0-10002e6f
 */

void FUN_10002dd0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char local_104 [260];
  
  uVar4 = 0xffffffff;
  pcVar3 = *(char **)(*(int *)(param_1 + 4) + 0x18);
  do {
    pcVar6 = pcVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar3 = pcVar6 + -uVar4;
  pcVar6 = local_104;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar6 = pcVar6 + 1;
  }
  pcVar3 = FUN_10002a70(local_104);
  if (pcVar3 == (char *)0x0) {
    uVar4 = 0x80040384;
  }
  else {
    *pcVar3 = '\0';
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
    uVar4 = (**(code **)(*piVar2 + 0xc))
                      (piVar2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),&DAT_10010650,param_2);
    if (uVar4 == 0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,local_104,1);
      uVar4 = (uVar4 == 0) - 1 & uVar4;
    }
  }
  thunk_FUN_100035d0(uVar4);
  return;
}



/* ==== FUN_10002ea0 @ 10002ea0 ==== 
 * signature: undefined __stdcall FUN_10002ea0(int param_1)
 * body: 10002ea0-10002eb8
 */

void FUN_10002ea0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10002760(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18));
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10002ec0 @ 10002ec0 ==== 
 * signature: undefined __stdcall FUN_10002ec0(int param_1)
 * body: 10002ec0-10002ed8
 */

void FUN_10002ec0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_10001ee0(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x18));
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10002ee0 @ 10002ee0 ==== 
 * signature: undefined __stdcall FUN_10002ee0(int param_1, int * param_2)
 * body: 10002ee0-10002f4f
 */

void FUN_10002ee0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  char local_208 [260];
  char local_104 [260];
  
  uVar1 = thunk_FUN_10002310(param_1,local_104,0x104);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2,local_208,0x104);
    if (uVar1 == 0) {
      iVar2 = __strcmpi(local_104,local_208);
      uVar1 = (iVar2 == 0) - 1 & 0x80040006;
    }
  }
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_10002f70 @ 10002f70 ==== 
 * signature: undefined __stdcall FUN_10002f70(int param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 10002f70-1000313f
 */

void FUN_10002f70(int param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  DWORD DVar3;
  uint uVar4;
  HANDLE hFindFile;
  DWORD DVar5;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  CHAR *pCVar12;
  char *pcVar13;
  bool bVar14;
  _WIN32_FIND_DATAA local_348;
  char local_208 [260];
  char local_104 [260];
  
  thunk_FUN_10002310(param_1,local_208,0x104);
  uVar4 = FUN_10002760(local_208);
  if (uVar4 == 0) {
    FUN_10001cf0(local_208);
    uVar4 = 0xffffffff;
    pcVar9 = (char *)&DAT_10012a54;
    do {
      pcVar13 = pcVar9;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar13 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar13;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar7 = -1;
    pcVar9 = local_208;
    do {
      pcVar11 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    pcVar9 = pcVar13 + -uVar4;
    pcVar13 = pcVar11 + -1;
    for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar13 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + 1;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  hFindFile = FindFirstFileA(local_208,&local_348);
  DVar5 = 0;
  if (hFindFile == (HANDLE)0xffffffff) {
    DVar5 = GetLastError();
  }
  bVar14 = true;
  if (DVar5 == 0) {
    do {
      iVar7 = 2;
      pCVar10 = local_348.cFileName;
      pcVar9 = &DAT_10012a50;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar14 = *pCVar10 == *pcVar9;
        pCVar10 = pCVar10 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar14);
      if (!bVar14) {
        iVar7 = 3;
        pCVar10 = local_348.cFileName;
        pcVar9 = &DAT_10012a4c;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar14 = *pCVar10 == *pcVar9;
          pCVar10 = pCVar10 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar14);
        if (!bVar14) {
          thunk_FUN_10002310(param_1,local_104,0x104);
          if (bVar2) {
            FUN_10001cf0(local_104);
            uVar4 = 0xffffffff;
            pCVar10 = local_348.cFileName;
            do {
              pCVar12 = pCVar10;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pCVar12 = pCVar10 + 1;
              cVar1 = *pCVar10;
              pCVar10 = pCVar12;
            } while (cVar1 != '\0');
            uVar4 = ~uVar4;
            iVar7 = -1;
            pcVar9 = local_104;
            do {
              pcVar13 = pcVar9;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pcVar13 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar13;
            } while (cVar1 != '\0');
            pCVar10 = pCVar12 + -uVar4;
            pcVar9 = pcVar13 + -1;
            for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar9 = *(undefined4 *)pCVar10;
              pCVar10 = pCVar10 + 4;
              pcVar9 = pcVar9 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar9 = *pCVar10;
              pCVar10 = pCVar10 + 1;
              pcVar9 = pcVar9 + 1;
            }
          }
          DVar3 = local_348.ftLastWriteTime.dwHighDateTime;
          DVar5 = local_348.ftLastWriteTime.dwLowDateTime;
          uVar4 = local_348.dwFileAttributes & 0x10;
          if (param_2 != 0) {
            FUN_10002050(local_104);
          }
          DVar5 = (*(code *)param_3)(local_104,local_348.cFileName,uVar4 >> 4,DVar5,DVar3,0,param_4)
          ;
          if (DVar5 != 0) goto LAB_1000312d;
        }
      }
      BVar6 = FindNextFileA(hFindFile,&local_348);
      bVar14 = BVar6 == 0;
    } while (!bVar14);
    FindClose(hFindFile);
    DVar5 = 0;
  }
LAB_1000312d:
  thunk_FUN_100035d0(DVar5);
  return;
}



/* ==== FUN_100031c0 @ 100031c0 ==== 
 * signature: undefined __stdcall FUN_100031c0(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 100031c0-100031e5
 */

void FUN_100031c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1[1] + 0x1c) = param_2;
  uVar1 = (**(code **)*param_1)(param_1,&DAT_100101a0,param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}



/* ==== FUN_100031f0 @ 100031f0 ==== 
 * signature: undefined __stdcall FUN_100031f0(int param_1, char * param_2)
 * body: 100031f0-100032a7
 */

void FUN_100031f0(int param_1,char *param_2)

{
  LPCSTR pCVar1;
  bool bVar2;
  DWORD DVar3;
  char *pcVar4;
  DWORD DVar5;
  DWORD local_108;
  char local_104 [260];
  
  DVar5 = 0;
  local_108 = 0;
  bVar2 = false;
  pCVar1 = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  DVar3 = FUN_10001f20(local_104,pCVar1,0x104);
  if (DVar3 == 0) {
    pcVar4 = FUN_10002a70(local_104);
    if (pcVar4 == (char *)0x0) {
      DVar3 = 0x80040002;
    }
    else {
      *pcVar4 = '\0';
      DVar3 = FUN_10001c00(local_104,param_2,0x104);
      if (((DVar3 == 0) && (DVar3 = FUN_10002990(pCVar1,local_104), DVar3 == 0)) &&
         (DVar3 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),local_104,0x104), DVar3 == 0
         )) goto LAB_10003287;
    }
  }
  bVar2 = true;
  DVar5 = DVar3;
LAB_10003287:
  if (bVar2) {
    local_108 = DVar5;
  }
  thunk_FUN_100035d0(local_108);
  return;
}



/* ==== FUN_100032e0 @ 100032e0 ==== 
 * signature: undefined __stdcall FUN_100032e0(int param_1, undefined4 * param_2)
 * body: 100032e0-10003356
 */

void FUN_100032e0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_104 [65];
  
  bVar2 = false;
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = thunk_FUN_10001fd0(param_1,(char *)local_104,0x104);
  if (iVar3 == 0) {
    piVar1 = *(int **)(iVar4 + 8);
    iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10010660,&DAT_10010650,param_2);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,local_104,0);
      if (iVar4 == 0) goto LAB_10003339;
    }
  }
  bVar2 = true;
LAB_10003339:
  uVar5 = 0;
  if (bVar2) {
    uVar5 = local_104[0];
  }
  thunk_FUN_100035d0(uVar5);
  return;
}



/* ==== FUN_10003380 @ 10003380 ==== 
 * signature: undefined __stdcall FUN_10003380(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003380-10003398
 */

void FUN_10003380(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100033a0 @ 100033a0 ==== 
 * signature: undefined __stdcall FUN_100033a0(int param_1)
 * body: 100033a0-100033b8
 */

void FUN_100033a0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100033c0 @ 100033c0 ==== 
 * signature: int __stdcall FUN_100033c0(int param_1)
 * body: 100033c0-100033fc
 */

int FUN_100033c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100034e0(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100133a8 = DAT_100133a8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10003410 @ 10003410 ==== 
 * signature: undefined4 __stdcall FUN_10003410(int * param_1, undefined4 * param_2)
 * body: 10003410-10003463
 */

/* WARNING: Removing unreachable block (ram,0x10003442) */

undefined4 FUN_10003410(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10003480();
  puVar1 = thunk_FUN_10003b10(param_1,0xc,(undefined4 *)thunk_FUN_100034d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10003480 @ 10003480 ==== 
 * signature: undefined * __stdcall FUN_10003480(void)
 * body: 10003480-100034bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10003480(void)

{
  if (DAT_10012a58 == '\0') {
    DAT_10012a58 = '\x01';
    _DAT_10015010 = thunk_FUN_10003380;
    _DAT_10015014 = thunk_FUN_100033a0;
    _DAT_10015018 = thunk_FUN_100033c0;
    _DAT_1001501c = thunk_FUN_10003570;
  }
  return &DAT_10015010;
}



/* ==== FUN_100034d0 @ 100034d0 ==== 
 * signature: undefined4 __stdcall FUN_100034d0(void)
 * body: 100034d0-100034d4
 */

undefined4 FUN_100034d0(void)

{
  return 0;
}



/* ==== FUN_100034e0 @ 100034e0 ==== 
 * signature: undefined __stdcall FUN_100034e0(int param_1)
 * body: 100034e0-1000354d
 */

void FUN_100034e0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x24) != 0) {
    local_8 = *(undefined4 *)(iVar1 + 0x40);
    local_4 = *(undefined4 *)(iVar1 + 0x44);
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x30))(*(int **)(iVar1 + 0x24),&local_8);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(piVar2);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar2 + 0x10))(piVar2);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return;
}



/* ==== FUN_10003570 @ 10003570 ==== 
 * signature: undefined __stdcall FUN_10003570(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10003570-100035b2
 */

void FUN_10003570(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10010670,&DAT_10010640,local_4);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))
              (param_2,9,s_xtra_fileio____CH_18apr97_new_ob_10012a60,0,s_msgTable_10013394);
  }
  return;
}



/* ==== FUN_100035d0 @ 100035d0 ==== 
 * signature: undefined4 __stdcall FUN_100035d0(undefined4 param_1)
 * body: 100035d0-100035d6
 */

undefined4 FUN_100035d0(undefined4 param_1)

{
  return param_1;
}



/* ==== FUN_100035e0 @ 100035e0 ==== 
 * signature: uint __stdcall FUN_100035e0(int param_1)
 * body: 100035e0-10003603
 */

uint FUN_100035e0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),0x104);
  *(int *)(param_1 + 0x18) = iVar1;
  return -(uint)(iVar1 == 0) & 0x80040002;
}



/* ==== FUN_10003610 @ 10003610 ==== 
 * signature: undefined __stdcall FUN_10003610(int param_1)
 * body: 10003610-10003623
 */

void FUN_10003610(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
            (*(int **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ==== FUN_10003630 @ 10003630 ==== 
 * signature: int __stdcall FUN_10003630(undefined4 * param_1, undefined4 * param_2)
 * body: 10003630-10003692
 */

int FUN_10003630(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010150,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010120,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100101c0,param_2 + 2);
  if (iVar1 != 0) {
    param_2[2] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100036b0 @ 100036b0 ==== 
 * signature: undefined4 __stdcall FUN_100036b0(undefined4 param_1, int * param_2)
 * body: 100036b0-100036f4
 */

undefined4 FUN_100036b0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[2] = 0;
  }
  return 0;
}



/* ==== FUN_10003710 @ 10003710 ==== 
 * signature: int __stdcall FUN_10003710(undefined4 * param_1, undefined4 * param_2)
 * body: 10003710-10003755
 */

int FUN_10003710(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010260,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010270,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10003770 @ 10003770 ==== 
 * signature: undefined4 __stdcall FUN_10003770(undefined4 param_1, int * param_2)
 * body: 10003770-100037a0
 */

undefined4 FUN_10003770(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== FUN_100037b0 @ 100037b0 ==== 
 * signature: int __stdcall FUN_100037b0(undefined4 * param_1, undefined4 * param_2)
 * body: 100037b0-100037f5
 */

int FUN_100037b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010580,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10010590,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10003810 @ 10003810 ==== 
 * signature: undefined4 __stdcall FUN_10003810(undefined4 param_1, int * param_2)
 * body: 10003810-10003840
 */

undefined4 FUN_10003810(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== FUN_10003850 @ 10003850 ==== 
 * signature: undefined __stdcall FUN_10003850(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10003850-10003868
 */

void FUN_10003850(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10003870 @ 10003870 ==== 
 * signature: undefined __stdcall FUN_10003870(int param_1)
 * body: 10003870-10003888
 */

void FUN_10003870(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10003890 @ 10003890 ==== 
 * signature: int __stdcall FUN_10003890(int param_1)
 * body: 10003890-100038cc
 */

int FUN_10003890(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100039b0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100133a8 = DAT_100133a8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100038e0 @ 100038e0 ==== 
 * signature: undefined4 __stdcall FUN_100038e0(int * param_1, undefined4 * param_2)
 * body: 100038e0-10003933
 */

/* WARNING: Removing unreachable block (ram,0x10003912) */

undefined4 FUN_100038e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10003950();
  puVar1 = thunk_FUN_10003b10(param_1,0xc,(undefined4 *)thunk_FUN_100039a0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10003950 @ 10003950 ==== 
 * signature: undefined * __stdcall FUN_10003950(void)
 * body: 10003950-1000398d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10003950(void)

{
  if (DAT_100133a0 == '\0') {
    DAT_100133a0 = '\x01';
    _DAT_10014ff0 = thunk_FUN_10003850;
    _DAT_10014ff4 = thunk_FUN_10003870;
    _DAT_10014ff8 = thunk_FUN_10003890;
    _DAT_10014ffc = thunk_FUN_100041a0;
  }
  return &DAT_10014ff0;
}



/* ==== FUN_100039a0 @ 100039a0 ==== 
 * signature: undefined4 __stdcall FUN_100039a0(void)
 * body: 100039a0-100039a4
 */

undefined4 FUN_100039a0(void)

{
  return 0;
}



/* ==== FUN_100039b0 @ 100039b0 ==== 
 * signature: undefined __stdcall FUN_100039b0(void)
 * body: 100039b0-100039b2
 */

void FUN_100039b0(void)

{
  return;
}



/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: undefined4 __stdcall FUN_100039c0(undefined4 param_1)
 * body: 100039c0-100039d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100039c0(undefined4 param_1)

{
  _DAT_100133a4 = param_1;
  return 1;
}



/* ==== FUN_100039e0 @ 100039e0 ==== 
 * signature: undefined4 __stdcall FUN_100039e0(int * param_1, int * param_2)
 * body: 100039e0-10003a12
 */

undefined4 FUN_100039e0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10003a20 @ 10003a20 ==== 
 * signature: undefined __cdecl FUN_10003a20(LPCSTR param_1)
 * body: 10003a20-10003a5a
 */

void __cdecl FUN_10003a20(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_100133b4;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_10003a5b @ 10003a5b ==== 
 * signature: undefined FUN_10003a5b(void)
 * body: 10003a5b-10003a5b
 */

void FUN_10003a5b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a5c @ 10003a5c ==== 
 * signature: undefined FUN_10003a5c(void)
 * body: 10003a5c-10003a5c
 */

void FUN_10003a5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a5d @ 10003a5d ==== 
 * signature: undefined FUN_10003a5d(void)
 * body: 10003a5d-10003a5d
 */

void FUN_10003a5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a5e @ 10003a5e ==== 
 * signature: undefined FUN_10003a5e(void)
 * body: 10003a5e-10003a5e
 */

void FUN_10003a5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a5f @ 10003a5f ==== 
 * signature: undefined FUN_10003a5f(void)
 * body: 10003a5f-10003a5f
 */

void FUN_10003a5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a60 @ 10003a60 ==== 
 * signature: undefined FUN_10003a60(void)
 * body: 10003a60-10003a60
 */

void FUN_10003a60(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a61 @ 10003a61 ==== 
 * signature: undefined FUN_10003a61(void)
 * body: 10003a61-10003a61
 */

void FUN_10003a61(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a62 @ 10003a62 ==== 
 * signature: undefined FUN_10003a62(void)
 * body: 10003a62-10003a62
 */

void FUN_10003a62(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a63 @ 10003a63 ==== 
 * signature: undefined FUN_10003a63(void)
 * body: 10003a63-10003a63
 */

void FUN_10003a63(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a64 @ 10003a64 ==== 
 * signature: undefined FUN_10003a64(void)
 * body: 10003a64-10003a64
 */

void FUN_10003a64(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a65 @ 10003a65 ==== 
 * signature: undefined FUN_10003a65(void)
 * body: 10003a65-10003a65
 */

void FUN_10003a65(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a66 @ 10003a66 ==== 
 * signature: undefined FUN_10003a66(void)
 * body: 10003a66-10003a66
 */

void FUN_10003a66(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a67 @ 10003a67 ==== 
 * signature: undefined FUN_10003a67(void)
 * body: 10003a67-10003a67
 */

void FUN_10003a67(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a68 @ 10003a68 ==== 
 * signature: undefined FUN_10003a68(void)
 * body: 10003a68-10003a68
 */

void FUN_10003a68(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a69 @ 10003a69 ==== 
 * signature: undefined FUN_10003a69(void)
 * body: 10003a69-10003a69
 */

void FUN_10003a69(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a6a @ 10003a6a ==== 
 * signature: undefined FUN_10003a6a(void)
 * body: 10003a6a-10003a6a
 */

void FUN_10003a6a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a6b @ 10003a6b ==== 
 * signature: undefined FUN_10003a6b(void)
 * body: 10003a6b-10003a6b
 */

void FUN_10003a6b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a6c @ 10003a6c ==== 
 * signature: undefined FUN_10003a6c(void)
 * body: 10003a6c-10003a6c
 */

void FUN_10003a6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a6d @ 10003a6d ==== 
 * signature: undefined FUN_10003a6d(void)
 * body: 10003a6d-10003a6d
 */

void FUN_10003a6d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a6e @ 10003a6e ==== 
 * signature: undefined FUN_10003a6e(void)
 * body: 10003a6e-10003a6e
 */

void FUN_10003a6e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a6f @ 10003a6f ==== 
 * signature: undefined FUN_10003a6f(void)
 * body: 10003a6f-10003a6f
 */

void FUN_10003a6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a70 @ 10003a70 ==== 
 * signature: undefined FUN_10003a70(void)
 * body: 10003a70-10003a92
 */

void FUN_10003a70(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (iVar1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0x50ff8001;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== FUN_10003a93 @ 10003a93 ==== 
 * signature: undefined FUN_10003a93(void)
 * body: 10003a93-10003a93
 */

void FUN_10003a93(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a94 @ 10003a94 ==== 
 * signature: undefined FUN_10003a94(void)
 * body: 10003a94-10003a94
 */

void FUN_10003a94(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a95 @ 10003a95 ==== 
 * signature: undefined FUN_10003a95(void)
 * body: 10003a95-10003a95
 */

void FUN_10003a95(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a96 @ 10003a96 ==== 
 * signature: undefined FUN_10003a96(void)
 * body: 10003a96-10003a96
 */

void FUN_10003a96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a97 @ 10003a97 ==== 
 * signature: undefined FUN_10003a97(void)
 * body: 10003a97-10003a97
 */

void FUN_10003a97(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a98 @ 10003a98 ==== 
 * signature: undefined FUN_10003a98(void)
 * body: 10003a98-10003a98
 */

void FUN_10003a98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a99 @ 10003a99 ==== 
 * signature: undefined FUN_10003a99(void)
 * body: 10003a99-10003a99
 */

void FUN_10003a99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a9a @ 10003a9a ==== 
 * signature: undefined FUN_10003a9a(void)
 * body: 10003a9a-10003a9a
 */

void FUN_10003a9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a9b @ 10003a9b ==== 
 * signature: undefined FUN_10003a9b(void)
 * body: 10003a9b-10003a9b
 */

void FUN_10003a9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a9c @ 10003a9c ==== 
 * signature: undefined FUN_10003a9c(void)
 * body: 10003a9c-10003a9c
 */

void FUN_10003a9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a9d @ 10003a9d ==== 
 * signature: undefined FUN_10003a9d(void)
 * body: 10003a9d-10003a9d
 */

void FUN_10003a9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a9e @ 10003a9e ==== 
 * signature: undefined FUN_10003a9e(void)
 * body: 10003a9e-10003a9e
 */

void FUN_10003a9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003a9f @ 10003a9f ==== 
 * signature: undefined FUN_10003a9f(void)
 * body: 10003a9f-10003a9f
 */

void FUN_10003a9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003aa0 @ 10003aa0 ==== 
 * signature: undefined FUN_10003aa0(void)
 * body: 10003aa0-10003abc
 */

undefined4 FUN_10003aa0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_10003abd @ 10003abd ==== 
 * signature: undefined FUN_10003abd(void)
 * body: 10003abd-10003abd
 */

void FUN_10003abd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003abe @ 10003abe ==== 
 * signature: undefined FUN_10003abe(void)
 * body: 10003abe-10003abe
 */

void FUN_10003abe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003abf @ 10003abf ==== 
 * signature: undefined FUN_10003abf(void)
 * body: 10003abf-10003abf
 */

void FUN_10003abf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac0 @ 10003ac0 ==== 
 * signature: undefined FUN_10003ac0(void)
 * body: 10003ac0-10003ac0
 */

void FUN_10003ac0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac1 @ 10003ac1 ==== 
 * signature: undefined FUN_10003ac1(void)
 * body: 10003ac1-10003ac1
 */

void FUN_10003ac1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac2 @ 10003ac2 ==== 
 * signature: undefined FUN_10003ac2(void)
 * body: 10003ac2-10003ac2
 */

void FUN_10003ac2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac3 @ 10003ac3 ==== 
 * signature: undefined FUN_10003ac3(void)
 * body: 10003ac3-10003ac3
 */

void FUN_10003ac3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac4 @ 10003ac4 ==== 
 * signature: undefined FUN_10003ac4(void)
 * body: 10003ac4-10003ac4
 */

void FUN_10003ac4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac5 @ 10003ac5 ==== 
 * signature: undefined FUN_10003ac5(void)
 * body: 10003ac5-10003ac5
 */

void FUN_10003ac5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac6 @ 10003ac6 ==== 
 * signature: undefined FUN_10003ac6(void)
 * body: 10003ac6-10003ac6
 */

void FUN_10003ac6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac7 @ 10003ac7 ==== 
 * signature: undefined FUN_10003ac7(void)
 * body: 10003ac7-10003ac7
 */

void FUN_10003ac7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac8 @ 10003ac8 ==== 
 * signature: undefined FUN_10003ac8(void)
 * body: 10003ac8-10003ac8
 */

void FUN_10003ac8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ac9 @ 10003ac9 ==== 
 * signature: undefined FUN_10003ac9(void)
 * body: 10003ac9-10003ac9
 */

void FUN_10003ac9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003aca @ 10003aca ==== 
 * signature: undefined FUN_10003aca(void)
 * body: 10003aca-10003aca
 */

void FUN_10003aca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003acb @ 10003acb ==== 
 * signature: undefined FUN_10003acb(void)
 * body: 10003acb-10003acb
 */

void FUN_10003acb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003acc @ 10003acc ==== 
 * signature: undefined FUN_10003acc(void)
 * body: 10003acc-10003acc
 */

void FUN_10003acc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003acd @ 10003acd ==== 
 * signature: undefined FUN_10003acd(void)
 * body: 10003acd-10003acd
 */

void FUN_10003acd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ace @ 10003ace ==== 
 * signature: undefined FUN_10003ace(void)
 * body: 10003ace-10003ace
 */

void FUN_10003ace(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003acf @ 10003acf ==== 
 * signature: undefined FUN_10003acf(void)
 * body: 10003acf-10003acf
 */

void FUN_10003acf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003ad0 @ 10003ad0 ==== 
 * signature: undefined FUN_10003ad0(void)
 * body: 10003ad0-10003ae9
 */

void FUN_10003ad0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  do {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
  } while (iVar1 == 0);
  return;
}



/* ==== FUN_10003aea @ 10003aea ==== 
 * signature: undefined FUN_10003aea(void)
 * body: 10003aea-10003aea
 */

void FUN_10003aea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003aeb @ 10003aeb ==== 
 * signature: undefined FUN_10003aeb(void)
 * body: 10003aeb-10003aeb
 */

void FUN_10003aeb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003aec @ 10003aec ==== 
 * signature: undefined FUN_10003aec(void)
 * body: 10003aec-10003aec
 */

void FUN_10003aec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003aed @ 10003aed ==== 
 * signature: undefined FUN_10003aed(void)
 * body: 10003aed-10003aed
 */

void FUN_10003aed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003aee @ 10003aee ==== 
 * signature: undefined FUN_10003aee(void)
 * body: 10003aee-10003aee
 */

void FUN_10003aee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003aef @ 10003aef ==== 
 * signature: undefined FUN_10003aef(void)
 * body: 10003aef-10003aef
 */

void FUN_10003aef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003af0 @ 10003af0 ==== 
 * signature: undefined FUN_10003af0(void)
 * body: 10003af0-10003b01
 */

void FUN_10003af0(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== FUN_10003b02 @ 10003b02 ==== 
 * signature: undefined FUN_10003b02(void)
 * body: 10003b02-10003b02
 */

void FUN_10003b02(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b03 @ 10003b03 ==== 
 * signature: undefined FUN_10003b03(void)
 * body: 10003b03-10003b03
 */

void FUN_10003b03(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b04 @ 10003b04 ==== 
 * signature: undefined FUN_10003b04(void)
 * body: 10003b04-10003b04
 */

void FUN_10003b04(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b05 @ 10003b05 ==== 
 * signature: undefined FUN_10003b05(void)
 * body: 10003b05-10003b05
 */

void FUN_10003b05(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b06 @ 10003b06 ==== 
 * signature: undefined FUN_10003b06(void)
 * body: 10003b06-10003b06
 */

void FUN_10003b06(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b07 @ 10003b07 ==== 
 * signature: undefined FUN_10003b07(void)
 * body: 10003b07-10003b07
 */

void FUN_10003b07(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b08 @ 10003b08 ==== 
 * signature: undefined FUN_10003b08(void)
 * body: 10003b08-10003b08
 */

void FUN_10003b08(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b09 @ 10003b09 ==== 
 * signature: undefined FUN_10003b09(void)
 * body: 10003b09-10003b09
 */

void FUN_10003b09(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b0a @ 10003b0a ==== 
 * signature: undefined FUN_10003b0a(void)
 * body: 10003b0a-10003b0a
 */

void FUN_10003b0a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b0b @ 10003b0b ==== 
 * signature: undefined FUN_10003b0b(void)
 * body: 10003b0b-10003b0b
 */

void FUN_10003b0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b0c @ 10003b0c ==== 
 * signature: undefined FUN_10003b0c(void)
 * body: 10003b0c-10003b0c
 */

void FUN_10003b0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b0d @ 10003b0d ==== 
 * signature: undefined FUN_10003b0d(void)
 * body: 10003b0d-10003b0d
 */

void FUN_10003b0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b0e @ 10003b0e ==== 
 * signature: undefined FUN_10003b0e(void)
 * body: 10003b0e-10003b0e
 */

void FUN_10003b0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b0f @ 10003b0f ==== 
 * signature: undefined FUN_10003b0f(void)
 * body: 10003b0f-10003b0f
 */

void FUN_10003b0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10003b10 @ 10003b10 ==== 
 * signature: undefined4 * __stdcall FUN_10003b10(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10003b10-10003b6e
 */

undefined4 * FUN_10003b10(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_100133a8 = DAT_100133a8 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== FUN_10003b90 @ 10003b90 ==== 
 * signature: undefined4 __stdcall FUN_10003b90(void)
 * body: 10003b90-10003b97
 */

undefined4 FUN_10003b90(void)

{
  return 0x80040005;
}



/* ==== FUN_10003ba0 @ 10003ba0 ==== 
 * signature: uint __stdcall FUN_10003ba0(void)
 * body: 10003ba0-10003bb4
 */

uint FUN_10003ba0(void)

{
  return (DAT_100133a8 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10003bc0 @ 10003bc0 ==== 
 * signature: undefined4 __stdcall FUN_10003bc0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10003bc0-10003be9
 */

undefined4
FUN_10003bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== FUN_10003c00 @ 10003c00 ==== 
 * signature: uint __stdcall FUN_10003c00(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003c00-10003c47
 */

uint FUN_10003c00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10003c60(param_1,thunk_FUN_10003bc0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10003c60 @ 10003c60 ==== 
 * signature: int __stdcall FUN_10003c60(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003c60-10003da0
 */

int FUN_10003c60(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100039e0(param_1,(int *)&DAT_10010670), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_10010670,2,0x15c,thunk_FUN_100040c0,thunk_FUN_10004120,param_4
                                );
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10010670,2,&DAT_10010640,2,thunk_FUN_100038e0,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_10010670,2,&DAT_10010180,2,thunk_FUN_10003410,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_100039e0(param_1,(int *)&DAT_10010660), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10010660,3,0x20,thunk_FUN_100035e0,thunk_FUN_10003610,param_4)
      ;
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar1 = (*(code *)param_3)(&DAT_10010660,3,&DAT_10010650,3,thunk_FUN_10001a80,param_4),
       iVar1 == 0)) {
      iVar1 = (*(code *)param_3)(&DAT_10010660,3,&DAT_100101a0,3,thunk_FUN_10001420,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10003e00 @ 10003e00 ==== 
 * signature: undefined4 __stdcall FUN_10003e00(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10003e00-10003e2b
 */

undefined4
FUN_10003e00(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_100039e0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== FUN_10003e40 @ 10003e40 ==== 
 * signature: undefined4 __stdcall FUN_10003e40(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10003e40-10003e8e
 */

undefined4 FUN_10003e40(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10003c60(param_2,(undefined *)0x0,thunk_FUN_10003e00,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10003eb0 @ 10003eb0 ==== 
 * signature: undefined4 __stdcall FUN_10003eb0(undefined4 * param_1, undefined4 param_2)
 * body: 10003eb0-10003f17
 */

undefined4 FUN_10003eb0(undefined4 *param_1,undefined4 param_2)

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



/* ==== FUN_10003f40 @ 10003f40 ==== 
 * signature: undefined4 __stdcall FUN_10003f40(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10003f40-10003fa6
 */

undefined4
FUN_10003f40(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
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



/* ==== FUN_10003fc0 @ 10003fc0 ==== 
 * signature: undefined4 __stdcall FUN_10003fc0(int * param_1)
 * body: 10003fc0-10004086
 */

undefined4 FUN_10003fc0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_10003c60((int *)0x0,thunk_FUN_10003eb0,thunk_FUN_10003f40,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10003c60((int *)0x0,thunk_FUN_10003eb0,thunk_FUN_10003f40,&stack0xfffffff0);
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



/* ==== FUN_100040c0 @ 100040c0 ==== 
 * signature: undefined4 __stdcall FUN_100040c0(int param_1)
 * body: 100040c0-10004109
 */

undefined4 FUN_100040c0(int param_1)

{
  int iVar1;
  
  thunk_FUN_10003630(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x18));
  thunk_FUN_10003710(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x158) = 1;
  iVar1 = thunk_FUN_100037b0(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x2c));
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  return 0;
}



/* ==== FUN_10004120 @ 10004120 ==== 
 * signature: undefined __stdcall FUN_10004120(int param_1)
 * body: 10004120-10004184
 */

void FUN_10004120(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(*(int **)(param_1 + 0x3c));
    (**(code **)(**(int **)(param_1 + 0x3c) + 8))(*(int **)(param_1 + 0x3c));
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  thunk_FUN_100036b0(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x18));
  thunk_FUN_10003770(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x24));
  if (*(int *)(param_1 + 0x158) == 0) {
    thunk_FUN_10003810(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x2c));
  }
  return;
}



/* ==== FUN_100041a0 @ 100041a0 ==== 
 * signature: int __stdcall FUN_100041a0(int param_1, int param_2)
 * body: 100041a0-10004308
 */

int FUN_100041a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x158) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,*(int *)(param_1 + 4) + 0x34);
    if (iVar2 != 0) goto LAB_100042e9;
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    FUN_100043f0(param_1);
    break;
  case 1:
    FUN_10004540(param_1,param_2);
    break;
  case 2:
    FUN_10004580(param_1,param_2);
    break;
  case 3:
    FUN_100045c0(param_1,param_2);
    break;
  case 4:
    FUN_100049f0(param_1,param_2);
    break;
  case 5:
    FUN_10004b10(param_1,param_2);
    break;
  case 6:
    FUN_10004e70(param_1);
    break;
  case 7:
    FUN_10004f10(param_1);
    break;
  case 8:
    FUN_10005090(param_1,param_2);
    break;
  case 9:
    FUN_10005260(param_1,param_2);
    break;
  case 10:
    FUN_100053d0(param_1,param_2);
    break;
  case 0xb:
    FUN_10005430(param_1,param_2);
    break;
  case 0xc:
    FUN_10005470(param_1);
    break;
  case 0xd:
    FUN_10005500(param_1,param_2);
    break;
  case 0xe:
    FUN_10005610(param_1,param_2);
    break;
  case 0xf:
    FUN_10005760(param_1);
    break;
  case 0x10:
    FUN_100058d0(param_1,param_2);
    break;
  case 0x11:
    FUN_10005d50(param_1);
    break;
  case 0x12:
    FUN_10005ea0(param_1,param_2);
    break;
  case 0x13:
    FUN_10005f20(param_1,param_2);
    break;
  case 0x14:
    FUN_10006050();
    break;
  case 0x15:
    FUN_10006060();
    break;
  case 0x16:
    FUN_10006070(param_1);
    break;
  case 0x17:
    FUN_10006150(param_1,param_2);
    break;
  case 0x18:
    FUN_100061c0(param_1,param_2);
  }
  iVar2 = 0;
LAB_100042e9:
  if ((*(int *)(*(int *)(param_1 + 4) + 0x158) != 0) &&
     (piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar2;
}



/* ==== FUN_10004309 @ 10004309 ==== 
 * signature: undefined __stdcall FUN_10004309(void)
 * body: 10004309-1000430b
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_10004309(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_100043f0 @ 100043f0 ==== 
 * signature: undefined4 __stdcall FUN_100043f0(int param_1)
 * body: 100043f0-10004496
 */

undefined4 FUN_100043f0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 local_4;
  
  local_4 = 0;
  puVar3 = &DAT_10010650;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10010660,&DAT_10010650,&local_4);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
    FUN_100044c0(param_1);
    return 0;
  }
  *(undefined **)(*(int *)(param_1 + 4) + 0x38) = puVar3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,&DAT_100133d4,*(int *)(param_1 + 4) + 0x40);
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x54) = s_All_Files_100133c0._0_4_;
  *(undefined4 *)(iVar2 + 0x58) = s_All_Files_100133c0._4_4_;
  *(undefined2 *)(iVar2 + 0x5c) = s_All_Files_100133c0._8_2_;
  return 0;
}



/* ==== FUN_100044c0 @ 100044c0 ==== 
 * signature: undefined4 __stdcall FUN_100044c0(int param_1)
 * body: 100044c0-1000451f
 */

undefined4 FUN_100044c0(int param_1)

{
  int *piVar1;
  undefined1 **ppuStack_20;
  int *piStack_1c;
  char *pcStack_18;
  undefined1 *puStack_14;
  undefined1 local_c [8];
  undefined4 uStack_4;
  
  puStack_14 = local_c;
  pcStack_18 = s_alert_10013460;
  piStack_1c = *(int **)(*(int *)(param_1 + 4) + 0x24);
  ppuStack_20 = (undefined1 **)0x100044de;
  (**(code **)(*piStack_1c + 0x20))();
  ppuStack_20 = &puStack_14;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,uStack_4);
  if (*(int *)(*(int *)(param_1 + 4) + 0x158) != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
    (**(code **)(*piVar1 + 0x20))(piVar1,uStack_4,1,&ppuStack_20,0);
  }
  return 0;
}



/* ==== FUN_10004540 @ 10004540 ==== 
 * signature: undefined4 __stdcall FUN_10004540(int param_1, int param_2)
 * body: 10004540-1000456e
 */

undefined4 FUN_10004540(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x44);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x40);
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x2c))(piVar2,(undefined4 *)(param_2 + 0xc));
  return 0;
}



/* ==== FUN_10004580 @ 10004580 ==== 
 * signature: undefined4 __stdcall FUN_10004580(int param_1, int param_2)
 * body: 10004580-100045b1
 */

undefined4 FUN_10004580(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x50),param_2 + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x2c))(piVar1,param_2 + 0xc);
  return 0;
}



/* ==== FUN_100045c0 @ 100045c0 ==== 
 * signature: undefined4 __stdcall FUN_100045c0(int param_1, int param_2)
 * body: 100045c0-10004852
 */

undefined4 FUN_100045c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 unaff_EDI;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 local_10c;
  char local_108 [4];
  char local_104 [4];
  char acStack_100 [2];
  char cStack_fe;
  char cStack_fd;
  char cStack_fc;
  
  local_108 = *(char (*) [4])(*(int *)(param_2 + 0x18) + 8);
  local_104 = *(char (*) [4])(*(int *)(param_2 + 0x18) + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x34))(piVar1,local_108,&local_10c);
  switch(unaff_EDI) {
  case 0:
    local_10c._2_1_ = DAT_100135e2;
    local_10c._0_1_ = (undefined1)DAT_100135e0;
    local_10c._1_1_ = DAT_100135e0._1_1_;
    break;
  case 1:
    pcVar3 = s_Memory_allocation_failure_100135c0;
LAB_10004822:
    puVar5 = &local_10c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)pcVar3;
    break;
  case 0xffffff84:
    pcVar3 = s_File_is_opened_write_only_10013478;
    goto LAB_10004822;
  case 0xffffff85:
    pcVar3 = s_File_is_opened_read_only_10013498;
    pcVar4 = (char *)&local_10c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *pcVar4 = *pcVar3;
    break;
  case 0xffffff86:
    pcVar3 = s_File_already_exists_100134b8;
    puVar5 = &local_10c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    break;
  case 0xffffff87:
    pcVar3 = s_Instance_has_an_open_file_100134d0;
    goto LAB_10004822;
  case 0xffffff88:
    pcVar3 = s_Directory_not_found_100134f0;
    puVar5 = &local_10c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    break;
  default:
    local_10c._0_1_ = s_Unknown_error_10013468[0];
    local_10c._1_1_ = s_Unknown_error_10013468[1];
    local_10c._2_1_ = s_Unknown_error_10013468[2];
    local_10c._3_1_ = s_Unknown_error_10013468[3];
    local_108[0] = s_Unknown_error_10013468[4];
    local_108[1] = s_Unknown_error_10013468[5];
    local_108[2] = s_Unknown_error_10013468[6];
    local_108[3] = s_Unknown_error_10013468[7];
    local_104[0] = s_Unknown_error_10013468[8];
    local_104[1] = s_Unknown_error_10013468[9];
    local_104[2] = s_Unknown_error_10013468[10];
    local_104[3] = s_Unknown_error_10013468[0xb];
    acStack_100[0] = s_Unknown_error_10013468[0xc];
    acStack_100[1] = s_Unknown_error_10013468[0xd];
    break;
  case 0xffffffbf:
    local_10c._0_1_ = s_No_disk_in_drive_10013508[0];
    local_10c._1_1_ = s_No_disk_in_drive_10013508[1];
    local_10c._2_1_ = s_No_disk_in_drive_10013508[2];
    local_10c._3_1_ = s_No_disk_in_drive_10013508[3];
    local_108[0] = s_No_disk_in_drive_10013508[4];
    local_108[1] = s_No_disk_in_drive_10013508[5];
    local_108[2] = s_No_disk_in_drive_10013508[6];
    local_108[3] = s_No_disk_in_drive_10013508[7];
    local_104[0] = s_No_disk_in_drive_10013508[8];
    local_104[1] = s_No_disk_in_drive_10013508[9];
    local_104[2] = s_No_disk_in_drive_10013508[10];
    local_104[3] = s_No_disk_in_drive_10013508[0xb];
    acStack_100[0] = s_No_disk_in_drive_10013508[0xc];
    acStack_100[1] = s_No_disk_in_drive_10013508[0xd];
    cStack_fe = s_No_disk_in_drive_10013508[0xe];
    cStack_fd = s_No_disk_in_drive_10013508[0xf];
    cStack_fc = s_No_disk_in_drive_10013508[0x10];
    break;
  case 0xffffffc8:
    local_10c._0_1_ = s_No_such_drive_1001351c[0];
    local_10c._1_1_ = s_No_such_drive_1001351c[1];
    local_10c._2_1_ = s_No_such_drive_1001351c[2];
    local_10c._3_1_ = s_No_such_drive_1001351c[3];
    local_108[0] = s_No_such_drive_1001351c[4];
    local_108[1] = s_No_such_drive_1001351c[5];
    local_108[2] = s_No_such_drive_1001351c[6];
    local_108[3] = s_No_such_drive_1001351c[7];
    local_104[0] = s_No_such_drive_1001351c[8];
    local_104[1] = s_No_such_drive_1001351c[9];
    local_104[2] = s_No_such_drive_1001351c[10];
    local_104[3] = s_No_such_drive_1001351c[0xb];
    acStack_100[0] = s_No_such_drive_1001351c[0xc];
    acStack_100[1] = s_No_such_drive_1001351c[0xd];
    break;
  case 0xffffffd5:
    local_10c._0_1_ = s_File_not_found_1001352c[0];
    local_10c._1_1_ = s_File_not_found_1001352c[1];
    local_10c._2_1_ = s_File_not_found_1001352c[2];
    local_10c._3_1_ = s_File_not_found_1001352c[3];
    local_108[0] = s_File_not_found_1001352c[4];
    local_108[1] = s_File_not_found_1001352c[5];
    local_108[2] = s_File_not_found_1001352c[6];
    local_108[3] = s_File_not_found_1001352c[7];
    local_104[0] = s_File_not_found_1001352c[8];
    local_104[1] = s_File_not_found_1001352c[9];
    local_104[2] = s_File_not_found_1001352c[10];
    local_104[3] = s_File_not_found_1001352c[0xb];
    cStack_fe = s_File_not_found_1001352c[0xe];
    acStack_100[0] = s_File_not_found_1001352c[0xc];
    acStack_100[1] = s_File_not_found_1001352c[0xd];
    break;
  case 0xffffffd6:
    pcVar3 = s_Too_many_files_open_10013540;
    puVar5 = &local_10c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
    break;
  case 0xffffffda:
    local_10c._0_1_ = s_File_not_open_10013558[0];
    local_10c._1_1_ = s_File_not_open_10013558[1];
    local_10c._2_1_ = s_File_not_open_10013558[2];
    local_10c._3_1_ = s_File_not_open_10013558[3];
    local_108[0] = s_File_not_open_10013558[4];
    local_108[1] = s_File_not_open_10013558[5];
    local_108[2] = s_File_not_open_10013558[6];
    local_108[3] = s_File_not_open_10013558[7];
    local_104[0] = s_File_not_open_10013558[8];
    local_104[1] = s_File_not_open_10013558[9];
    local_104[2] = s_File_not_open_10013558[10];
    local_104[3] = s_File_not_open_10013558[0xb];
    acStack_100[0] = s_File_not_open_10013558[0xc];
    acStack_100[1] = s_File_not_open_10013558[0xd];
    break;
  case 0xffffffdb:
    local_10c._0_1_ = s_Bad_file_name_10013568[0];
    local_10c._1_1_ = s_Bad_file_name_10013568[1];
    local_10c._2_1_ = s_Bad_file_name_10013568[2];
    local_10c._3_1_ = s_Bad_file_name_10013568[3];
    local_108[0] = s_Bad_file_name_10013568[4];
    local_108[1] = s_Bad_file_name_10013568[5];
    local_108[2] = s_Bad_file_name_10013568[6];
    local_108[3] = s_Bad_file_name_10013568[7];
    local_104[0] = s_Bad_file_name_10013568[8];
    local_104[1] = s_Bad_file_name_10013568[9];
    local_104[2] = s_Bad_file_name_10013568[10];
    local_104[3] = s_Bad_file_name_10013568[0xb];
    acStack_100[0] = s_Bad_file_name_10013568[0xc];
    acStack_100[1] = s_Bad_file_name_10013568[0xd];
    break;
  case 0xffffffdc:
    local_10c._0_1_ = s_I_O_Error_10013578[0];
    local_10c._1_1_ = s_I_O_Error_10013578[1];
    local_10c._2_1_ = s_I_O_Error_10013578[2];
    local_10c._3_1_ = s_I_O_Error_10013578[3];
    local_108[0] = s_I_O_Error_10013578[4];
    local_108[1] = s_I_O_Error_10013578[5];
    local_108[2] = s_I_O_Error_10013578[6];
    local_108[3] = s_I_O_Error_10013578[7];
    local_104[0] = s_I_O_Error_10013578[8];
    local_104[1] = s_I_O_Error_10013578[9];
    break;
  case 0xffffffdd:
    local_10c._0_1_ = s_Volume_not_found_10013584[0];
    local_10c._1_1_ = s_Volume_not_found_10013584[1];
    local_10c._2_1_ = s_Volume_not_found_10013584[2];
    local_10c._3_1_ = s_Volume_not_found_10013584[3];
    local_108[0] = s_Volume_not_found_10013584[4];
    local_108[1] = s_Volume_not_found_10013584[5];
    local_108[2] = s_Volume_not_found_10013584[6];
    local_108[3] = s_Volume_not_found_10013584[7];
    local_104[0] = s_Volume_not_found_10013584[8];
    local_104[1] = s_Volume_not_found_10013584[9];
    local_104[2] = s_Volume_not_found_10013584[10];
    local_104[3] = s_Volume_not_found_10013584[0xb];
    acStack_100[0] = s_Volume_not_found_10013584[0xc];
    acStack_100[1] = s_Volume_not_found_10013584[0xd];
    cStack_fe = s_Volume_not_found_10013584[0xe];
    cStack_fd = s_Volume_not_found_10013584[0xf];
    cStack_fc = s_Volume_not_found_10013584[0x10];
    break;
  case 0xffffffde:
    local_10c._0_1_ = s_Volume_full_10013598[0];
    local_10c._1_1_ = s_Volume_full_10013598[1];
    local_10c._2_1_ = s_Volume_full_10013598[2];
    local_10c._3_1_ = s_Volume_full_10013598[3];
    local_108[0] = s_Volume_full_10013598[4];
    local_108[1] = s_Volume_full_10013598[5];
    local_108[2] = s_Volume_full_10013598[6];
    local_108[3] = s_Volume_full_10013598[7];
    local_104[0] = s_Volume_full_10013598[8];
    local_104[1] = s_Volume_full_10013598[9];
    local_104[2] = s_Volume_full_10013598[10];
    local_104[3] = s_Volume_full_10013598[0xb];
    break;
  case 0xffffffdf:
    pcVar3 = s_File_directory_full_100135a8;
    puVar5 = &local_10c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar5 = puVar5 + 1;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,&local_10c,param_2 + 0xc);
  return 0;
}



/* ==== FUN_100049f0 @ 100049f0 ==== 
 * signature: undefined4 __stdcall FUN_100049f0(int param_1, int param_2)
 * body: 100049f0-10004acb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100049f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puStack_11c;
  undefined1 *puStack_118;
  undefined1 local_10c [4];
  undefined4 local_108;
  undefined4 local_104;
  
  iVar2 = 0;
  local_108 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_104 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puStack_118 = local_10c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  puStack_11c = &local_108;
  (**(code **)(*piVar1 + 0x40))(piVar1);
  puVar3 = local_10c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x44))(piVar1,&stack0xfffffeec,puVar3,0x100);
  if ((char)puStack_11c != '\0') {
    if (-1 < (int)puVar3) {
      do {
        if (*(char *)((int)&puStack_11c + iVar2) == ',') {
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x54 + iVar2) = 0;
        }
        else {
          *(char *)(*(int *)(param_1 + 4) + 0x54 + iVar2) = *(char *)((int)&puStack_11c + iVar2);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 <= (int)puVar3);
    }
    puVar3[*(int *)(param_1 + 4) + 0x55] = 0;
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x54) = s_All_Files_100133c0._0_4_;
  *(undefined4 *)(iVar2 + 0x58) = s_All_Files_100133c0._4_4_;
  *(undefined4 *)(iVar2 + 0x5c) = ram0x100133c8;
  *(undefined2 *)(iVar2 + 0x60) = DAT_100133cc;
  *(undefined1 *)(iVar2 + 0x62) = DAT_100133ce;
  return 0;
}



/* ==== FUN_10004b10 @ 10004b10 ==== 
 * signature: undefined4 __stdcall FUN_10004b10(int param_1, int param_2)
 * body: 10004b10-10004dbf
 */

undefined4 FUN_10004b10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 **ppuVar6;
  undefined1 **ppuStack_240;
  int *piStack_23c;
  undefined4 *puStack_238;
  undefined1 *puStack_234;
  undefined4 uStack_230;
  char acStack_224 [12];
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 auStack_130 [16];
  char acStack_120 [28];
  undefined1 local_104 [260];
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff87;
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x18);
  local_218 = *(undefined4 *)(iVar3 + 8);
  local_214 = *(undefined4 *)(iVar3 + 0xc);
  uStack_230 = 0x104;
  local_210 = *(undefined4 *)(iVar3 + 0x10);
  local_20c = *(undefined4 *)(iVar3 + 0x14);
  puStack_234 = local_104;
  piStack_23c = *(int **)(iVar2 + 0x24);
  puStack_238 = &local_218;
  ppuStack_240 = (undefined1 **)0x10004b81;
  (**(code **)(*piStack_23c + 0x44))();
  ppuStack_240 = &puStack_234;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x34))();
  if (*(int *)(*(int *)(param_1 + 4) + 0x158) == 0) {
    _strncpy(acStack_224,acStack_120,0x104);
    ppuVar6 = &puStack_238;
    pcVar5 = &DAT_100106d0;
    pcVar4 = *(char **)(*(int *)(param_1 + 4) + 8);
    iVar2 = (*(code *)**(undefined4 **)pcVar4)();
    if (((iVar2 == 0) && (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&stack0xfffffdb4), iVar2 == 0)
        ) && (ppuVar6 != (undefined4 **)0x0)) {
      (*(code *)(*ppuVar6)[0xc])(ppuVar6,auStack_130,&puStack_234,0x104);
    }
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    pcVar5 = acStack_224;
    pcVar4 = acStack_120;
    (**(code **)(*piVar1 + 0x24))(piVar1);
  }
  if ((char)puStack_234 == DAT_100133d4) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdb;
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&puStack_234,1);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
    (**(code **)(*piVar1 + 0xc))(piVar1,0,&ppuStack_240);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x54))(piVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffd5;
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  *(char **)(iVar2 + 0x40) = pcVar4;
  *(char **)(iVar2 + 0x44) = pcVar5;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x2c))(piVar1,*(int *)(param_1 + 4) + 0x40);
  iVar3 = *(int *)(param_1 + 4) + 0x3c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,0x20);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  if ((iVar3 < 0) || (2 < iVar3)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x48) = iVar3;
  if (iVar3 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,1,2);
  }
  else if (iVar3 == 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0,2);
  }
  else {
    if (iVar3 != 2) goto LAB_10004d92;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,2,2);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar1 + 8))(piVar1);
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar1 + 0x20))(piVar1,*(int *)(param_1 + 4) + 0x4c);
LAB_10004d92:
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10004e70 @ 10004e70 ==== 
 * signature: undefined4 __stdcall FUN_10004e70(int param_1)
 * body: 10004e70-10004eeb
 */

undefined4 FUN_10004e70(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0xffffffff;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,&DAT_100133d4,*(int *)(param_1 + 4) + 0x40);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffda;
  return 0;
}



/* ==== FUN_10004f10 @ 10004f10 ==== 
 * signature: undefined4 __stdcall FUN_10004f10(int param_1)
 * body: 10004f10-10005041
 */

undefined4 FUN_10004f10(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  DWORD *pDVar5;
  undefined1 auStack_260 [4];
  HINSTANCE local_25c;
  undefined1 local_258 [8];
  DWORD local_250 [2];
  LPSTR pCStack_248;
  DWORD DStack_244;
  CHAR *pCStack_240;
  DWORD DStack_23c;
  CHAR *pCStack_238;
  LPCSTR pCStack_234;
  DWORD DStack_230;
  undefined4 uStack_22c;
  LPCSTR pCStack_228;
  CHAR aCStack_210 [12];
  undefined2 local_204;
  undefined4 local_202 [61];
  CHAR aCStack_10c [12];
  undefined2 local_100;
  undefined4 local_fe [60];
  int iStack_c;
  
  local_204 = DAT_100135e4;
  puVar4 = local_202;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  local_100 = DAT_100135e4;
  puVar4 = local_fe;
  for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  pDVar5 = local_250;
  for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pDVar5 = 0;
    pDVar5 = pDVar5 + 1;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xa8))(piVar1,local_258,&local_25c);
  pCStack_240 = aCStack_210;
  DStack_244 = 0;
  local_25c = (HINSTANCE)0x4c;
  local_250[0] = *(int *)(param_1 + 4) + 0x54;
  DStack_230 = 0;
  uStack_22c._0_2_ = 0;
  uStack_22c._2_2_ = 0;
  DStack_23c = 0x104;
  pCStack_234 = (LPCSTR)0x100;
  pCStack_228 = (LPCSTR)0x4804;
  pCStack_238 = aCStack_10c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xb8))(piVar1,auStack_260);
  BVar2 = GetOpenFileNameA((LPOPENFILENAMEA)&stack0xfffffd9c);
  if (BVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,pCStack_248,iStack_c + 0xc);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xbc))(piVar1,unaff_ESI);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10005090 @ 10005090 ==== 
 * signature: undefined4 __stdcall FUN_10005090(int param_1, int param_2)
 * body: 10005090-100051fc
 */

undefined4 FUN_10005090(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  DWORD *pDVar4;
  int **ppiVar5;
  undefined1 *puStack_290;
  undefined4 uStack_28c;
  int *piStack_288;
  LPSTR *ppCStack_284;
  undefined1 *puStack_280;
  HWND pHStack_27c;
  DWORD aDStack_26c [2];
  LPSTR local_264;
  DWORD DStack_260;
  LPSTR local_25c;
  DWORD local_258;
  LPCSTR local_254;
  LPCSTR local_250;
  DWORD DStack_24c;
  undefined1 *puStack_248;
  LPCSTR pCStack_244;
  undefined1 **ppuStack_23c;
  CHAR aCStack_22c [28];
  undefined1 auStack_210 [228];
  undefined1 auStack_12c [44];
  undefined1 local_100 [256];
  
  local_264 = DAT_100135e8;
  iVar3 = *(int *)(param_2 + 0x18);
  local_258 = *(DWORD *)(iVar3 + 0xc);
  local_25c = *(LPSTR *)(iVar3 + 8);
  local_254 = *(LPCSTR *)(iVar3 + 0x10);
  local_250 = *(LPCSTR *)(iVar3 + 0x14);
  puStack_280 = local_100;
  pHStack_27c = (HWND)0x100;
  piStack_288 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  ppCStack_284 = &local_25c;
  uStack_28c = 0x100050f1;
  (**(code **)(*piStack_288 + 0x44))();
  uStack_28c = 0x100;
  puStack_290 = auStack_210;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x44))(piVar1,&local_264);
  pDVar4 = aDStack_26c;
  for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pDVar4 = 0;
    pDVar4 = pDVar4 + 1;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  ppiVar5 = &piStack_288;
  (**(code **)(*piVar1 + 0xa8))(piVar1,ppiVar5,&uStack_28c);
  aDStack_26c[0] = *(int *)(param_1 + 4) + 0x54;
  local_25c = aCStack_22c;
  DStack_260 = 0;
  ppuStack_23c = &puStack_290;
  DStack_24c = 0;
  puStack_248 = auStack_12c;
  local_258 = 0x100;
  pCStack_244 = (LPCSTR)0x6006;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xb8))(piVar1,&uStack_28c);
  BVar2 = GetSaveFileNameA((LPOPENFILENAMEA)&puStack_280);
  if (BVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,&DAT_100133d4,param_2 + 0xc);
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,local_264,param_2 + 0xc);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xbc))(piVar1,ppiVar5);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10005260 @ 10005260 ==== 
 * signature: undefined4 __stdcall FUN_10005260(int param_1, int param_2)
 * body: 10005260-10005381
 */

undefined4 FUN_10005260(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined4 *puStack_220;
  undefined1 *puStack_21c;
  undefined4 uStack_218;
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 local_208 [224];
  undefined1 auStack_128 [296];
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff87;
    return 0;
  }
  uStack_218 = 0x104;
  local_210 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_20c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puStack_220 = &local_210;
  piStack_224 = *(int **)(iVar2 + 0x24);
  puStack_21c = local_208;
  uStack_228 = 0x100052bd;
  (**(code **)(*piStack_224 + 0x44))();
  uStack_228 = 1;
  puStack_22c = &uStack_218;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
    (**(code **)(*piVar1 + 0xc))(piVar1,0,&piStack_224);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x54))(piVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffff86;
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffdc;
    return 0;
  }
  if (*(int *)(iVar2 + 0x158) != 0) {
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x24))
              (*(int **)(iVar2 + 0x2c),&puStack_22c,auStack_128,0x104);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,auStack_128,*(int *)(param_1 + 4) + 0x40);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_100053d0 @ 100053d0 ==== 
 * signature: undefined4 __stdcall FUN_100053d0(int param_1, int param_2)
 * body: 100053d0-10005417
 */

undefined4 FUN_100053d0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x34))(piVar1,&local_8,*(int *)(param_1 + 4) + 0x4c);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10005430 @ 10005430 ==== 
 * signature: undefined4 __stdcall FUN_10005430(int param_1, int param_2)
 * body: 10005430-1000545c
 */

undefined4 FUN_10005430(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x4c),param_2 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10005470 @ 10005470 ==== 
 * signature: undefined4 __stdcall FUN_10005470(int param_1)
 * body: 10005470-100054dc
 */

undefined4 FUN_10005470(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  undefined1 *puVar3;
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffda;
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,local_4);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,puVar3,unaff_retaddr + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10005500 @ 10005500 ==== 
 * signature: undefined4 __stdcall FUN_10005500(int param_1, int param_2)
 * body: 10005500-100055d5
 */

undefined4 FUN_10005500(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 local_14 [12];
  undefined4 local_8;
  undefined4 local_4;
  
  uVar5 = 1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x3c) == 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar1 + 0x48) == 1) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffff85;
    return 0;
  }
  uStack_24 = 2;
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puStack_28 = local_14;
  puStack_2c = &local_8;
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x44))(*(int **)(iVar1 + 0x24));
  BVar3 = IsDBCSLeadByte((BYTE)uStack_24);
  if (BVar3 != 0) {
    uVar5 = 2;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  iVar6 = iVar1;
  (**(code **)(*piVar2 + 0x24))(piVar2);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  iVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,&puStack_2c,uVar5,&uStack_24);
  if (iVar4 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x4c) = iVar1 + iVar6;
  return 0;
}



/* ==== FUN_10005610 @ 10005610 ==== 
 * signature: undefined4 __stdcall FUN_10005610(int param_1, int param_2)
 * body: 10005610-10005714
 */

undefined4 FUN_10005610(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piStack_48;
  undefined1 *puStack_44;
  undefined4 **ppuStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined1 **ppuStack_30;
  undefined1 *puStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;
  undefined1 *puStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_8 [8];
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x3c) == 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar1 + 0x48) == 1) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffff85;
    return 0;
  }
  local_14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_10 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puStack_20 = local_8;
  piStack_28 = *(int **)(iVar1 + 0x24);
  puStack_24 = &local_14;
  puStack_2c = (undefined1 *)0x10005675;
  (**(code **)(*piStack_28 + 0x48))();
  puStack_2c = &stack0xffffffe8;
  piStack_34 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  ppuStack_30 = &puStack_20;
  iStack_38 = 0x1000568b;
  (**(code **)(*piStack_34 + 0x40))();
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  piStack_3c = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  ppuStack_40 = (undefined4 **)0x1000569b;
  iStack_38 = iVar1;
  (**(code **)(*piStack_3c + 0x24))();
  ppuStack_40 = &puStack_24;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  puStack_44 = puStack_2c;
  piStack_48 = piStack_28;
  iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2);
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x4c) = iVar1 + iStack_38;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x4c))(piVar2,&piStack_48);
  return 0;
}



/* ==== FUN_10005760 @ 10005760 ==== 
 * signature: undefined4 __stdcall FUN_10005760(int param_1)
 * body: 10005760-1000587f
 */

undefined4 FUN_10005760(int param_1)

{
  int iVar1;
  int *piVar2;
  BOOL BVar3;
  int unaff_retaddr;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 *puStack_118;
  int *piStack_114;
  undefined1 *puStack_110;
  undefined1 local_108 [240];
  int iStack_18;
  
  puStack_110 = local_108;
  iVar1 = *(int *)(param_1 + 4);
  piStack_114 = *(int **)(iVar1 + 0x3c);
  if (piStack_114 == (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar1 + 0x48) == 2) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffff84;
    return 0;
  }
  puStack_118 = (undefined1 *)0x100057af;
  (**(code **)(*piStack_114 + 0x28))();
  iVar1 = *(int *)(param_1 + 4);
  puStack_118 = *(undefined1 **)(iVar1 + 0x4c);
  if (puStack_118 == puStack_110) {
    local_108[0] = 0;
    uStack_120 = *(int ***)(iVar1 + 0x24);
    piStack_11c = (int *)local_108;
    puStack_118 = (undefined1 *)(unaff_retaddr + 0xc);
    uStack_124 = 0x100057d9;
    (**(code **)((int)*uStack_120 + 100))();
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffff;
    return 0;
  }
  piStack_11c = *(int **)(iVar1 + 0x3c);
  uStack_120 = (int **)0x100057f9;
  (**(code **)(*piStack_11c + 0x24))();
  uStack_120 = &piStack_114;
  uStack_124 = 1;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar2 + 0x14))(piVar2,&puStack_110);
  BVar3 = IsDBCSLeadByte((BYTE)uStack_120);
  if (BVar3 == 0) {
    piVar2 = (int *)(*(int *)(param_1 + 4) + 0x4c);
    *piVar2 = *piVar2 + 1;
    uStack_120._0_2_ = (ushort)(byte)uStack_120;
  }
  else {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar2 + 0x14))(piVar2,(int)&uStack_120 + 1,1,&uStack_124);
    piVar2 = (int *)(*(int *)(param_1 + 4) + 0x4c);
    *piVar2 = *piVar2 + 2;
    uStack_120._0_3_ = (uint3)(ushort)uStack_120;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 100))(piVar2,&uStack_120,iStack_18 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_100058d0 @ 100058d0 ==== 
 * signature: undefined4 __stdcall FUN_100058d0(int param_1, int param_2)
 * body: 100058d0-10005943
 */

undefined4 FUN_100058d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) == 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar2 + 0x48) == 2) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff84;
    return 0;
  }
  iVar2 = FUN_10005970(param_1,&DAT_100133d4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,iVar2,param_2 + 0xc);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10005970 @ 10005970 ==== 
 * signature: int __stdcall FUN_10005970(int param_1, BYTE * param_2)
 * body: 10005970-10005c7e
 */

int FUN_10005970(int param_1,BYTE *param_2)

{
  BYTE BVar1;
  int *piVar2;
  BYTE TestChar;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  BYTE *pBVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int **ppiVar13;
  int unaff_EDI;
  undefined4 *puVar14;
  bool bVar15;
  int *piVar16;
  int *piVar17;
  int *apiStack_144 [2];
  int *piStack_13c;
  BYTE BStack_139;
  int iStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined1 auStack_114 [4];
  uint local_110;
  uint local_108;
  BYTE *pBStack_14;
  
  local_108 = (uint)(*param_2 == '\0');
  local_110 = (uint)(*param_2 != '\0');
  uStack_130 = 1;
  piStack_134 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iStack_138 = 0x100059be;
  iVar3 = (**(code **)(*piStack_134 + 0x10))();
  iVar4 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar4 + 0x50) = 1;
    return 0;
  }
  piStack_13c = *(int **)(iVar4 + 0x3c);
  iStack_138 = *(int *)(iVar4 + 0x4c);
  apiStack_144[1] = (int *)0x100059e2;
  iVar4 = (**(code **)(*piStack_13c + 0x24))();
  if (iVar4 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  apiStack_144[1] = (int *)auStack_114;
  puVar6 = &stack0xfffffed7;
  apiStack_144[0] = (int *)0x1;
  piStack_134 = (int *)(**(code **)(*piVar17 + 0x14))(piVar17,puVar6);
  if (piStack_134 == (int *)0x0) {
    if (unaff_EDI == 0) {
      BVar1 = *param_2;
      pBVar10 = param_2;
      while (BVar1 != '\0') {
        pBVar10 = pBVar10 + 1;
        BStack_139 = (BYTE)((uint)piStack_13c >> 0x18);
        TestChar = BStack_139;
        bVar15 = BVar1 == BStack_139;
        if ((bVar15) && (BVar5 = IsDBCSLeadByte(TestChar), BVar5 == 0)) {
          piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
          piStack_134 = (int *)(**(code **)(*piVar17 + 0x14))
                                         (piVar17,&BStack_139,1,&stack0xfffffedc);
          pBVar10 = param_2;
        }
        BVar1 = *pBVar10;
      }
      unaff_EDI = 1;
    }
    while (unaff_EDI == 1) {
      iVar4 = iStack_138 + 1;
      (&stack0xfffffee0)[iStack_138] = BStack_139;
      pBVar10 = pBStack_14;
      iStack_138 = iVar4;
      if (0xff < iVar4) {
        piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar4 = (**(code **)(*piVar17 + 0x18))(piVar17,iVar3);
        piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puVar6 = (undefined1 *)(**(code **)(*piVar17 + 0x1c))(piVar17,iVar3,iVar4 + 0x100);
        piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        if (puVar6 == (undefined1 *)0x0) {
          (**(code **)(*piVar17 + 0x14))(piVar17,iVar3);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 1;
          return 0;
        }
        iVar7 = (**(code **)(*piVar17 + 0x20))();
        puVar11 = &stack0xfffffec4;
        puVar14 = (undefined4 *)(iVar7 + -1 + iVar4);
        for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar14 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar14 = puVar14 + 1;
        }
        piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar17 + 0x24))(piVar17,iVar3);
        iStack_138 = 0;
        pBVar10 = pBStack_14;
      }
      while( true ) {
        BVar1 = *pBVar10;
        pBVar10 = pBVar10 + 1;
        if (BVar1 == '\0') break;
        if ((BVar1 == BStack_139) && (BVar5 = IsDBCSLeadByte(BStack_139), BVar5 == 0))
        goto LAB_10005b12;
      }
      piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
      piStack_134 = (int *)(**(code **)(*piVar17 + 0x14))(piVar17,&BStack_139,1,&stack0xfffffedc);
      if (piStack_134 == (int *)0x80040054) break;
    }
  }
LAB_10005b12:
  piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = (**(code **)(*piVar17 + 0x18))(piVar17,iVar3);
  if ((iStack_138 != 0) &&
     ((puVar12 = (undefined1 *)((int)apiStack_144[1] + iVar4), 1 < (int)puVar12 &&
      (piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x3c),
      (**(code **)(*piVar16 + 0x20))(piVar16,&piStack_134), piStack_134 != (int *)0xffffffff)))) {
    piStack_134 = (int *)((int)piStack_134 + -1);
    piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    iVar7 = (**(code **)(*piVar16 + 0x24))(piVar16,piStack_134);
    if (iVar7 != -1) {
      if (1 < (int)puVar12) {
        apiStack_144[1] = (int *)((int)apiStack_144[1] + -1);
      }
      if (piStack_13c != (int *)0x80040054) goto LAB_10005ba5;
      apiStack_144[1] = (int *)((int)apiStack_144[1] + 1);
    }
    if (piStack_13c == (int *)0x80040054) {
      piStack_134 = (int *)((int)piStack_134 + 1);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
      (**(code **)(*piVar16 + 0x24))(piVar16,piStack_134);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    }
  }
LAB_10005ba5:
  piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar16 + 0x18))(piVar16,iVar3);
  apiStack_144[1] = (int *)(puVar6 + iVar4);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,iVar3,apiStack_144[1]);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (iVar7 == 0) {
    (**(code **)(*piVar2 + 0x14))();
    iVar3 = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 1;
  }
  else {
    iVar7 = (**(code **)(*piVar2 + 0x20))(piVar2,iVar3);
    ppiVar13 = apiStack_144;
    puVar11 = (undefined4 *)(iVar7 + -1 + iVar4);
    for (uVar9 = (uint)piVar16 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar11 = *ppiVar13;
      ppiVar13 = ppiVar13 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar9 = (uint)piVar16 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)ppiVar13;
      ppiVar13 = (int **)((int)ppiVar13 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    *(undefined1 *)((int)piVar17 + iVar7 + -1) = 0;
    piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar17 + 0x24))(piVar17,iVar3);
    piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar17 + 0x20))(piVar17,*(int *)(param_1 + 4) + 0x4c);
  }
  return iVar3;
}



/* ==== FUN_10005d50 @ 10005d50 ==== 
 * signature: undefined4 __stdcall FUN_10005d50(int param_1)
 * body: 10005d50-10005e5a
 */

undefined4 FUN_10005d50(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uStack_1c;
  int local_8 [2];
  undefined1 uVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  piVar7 = *(int **)(iVar4 + 0x3c);
  if (piVar7 == (int *)0x0) {
    *(undefined4 *)(iVar4 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar4 + 0x48) == 2) {
    *(undefined4 *)(iVar4 + 0x50) = 0xffffff84;
    return 0;
  }
  uStack_1c = local_8;
  (**(code **)(*piVar7 + 0x28))(piVar7);
  iVar3 = unaff_EBX - *(int *)(*(int *)(param_1 + 4) + 0x4c);
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar2 = (**(code **)(*piVar7 + 0xc))(piVar7,iVar3 + 1);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(iVar4 + 0x24) + 100))
              (*(int **)(iVar4 + 0x24),(int)&uStack_1c + 3,local_8[0] + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 1;
    return 0;
  }
  (**(code **)(**(int **)(iVar4 + 0x3c) + 0x24))
            (*(int **)(iVar4 + 0x3c),*(undefined4 *)(iVar4 + 0x4c));
  puVar6 = &uStack_1c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  iVar4 = iVar2;
  (**(code **)(*piVar1 + 0x14))(piVar1,iVar2,iVar3);
  uVar5 = (undefined1)((uint)iVar4 >> 0x18);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar1 + 0x20))(piVar1,*(int *)(param_1 + 4) + 0x4c);
  *(undefined1 *)((int)puVar6 + iVar2) = uVar5;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,iVar2,piVar7 + 3);
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  (**(code **)(*piVar7 + 0x10))(piVar7,iVar2);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10005ea0 @ 10005ea0 ==== 
 * signature: undefined4 __stdcall FUN_10005ea0(int param_1, int param_2)
 * body: 10005ea0-10005f06
 */

undefined4 FUN_10005ea0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) == 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar2 + 0x48) == 2) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff84;
    return 0;
  }
  iVar2 = FUN_10005970(param_1,&DAT_100135f0);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x68))(piVar1,iVar2,param_2 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  return 0;
}



/* ==== FUN_10005f20 @ 10005f20 ==== 
 * signature: undefined4 __stdcall FUN_10005f20(int param_1, int param_2)
 * body: 10005f20-10006009
 */

undefined4 FUN_10005f20(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puStack_218;
  undefined4 uStack_214;
  BYTE aBStack_120 [32];
  undefined1 local_100 [256];
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) == 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar2 + 0x48) == 2) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff84;
    return 0;
  }
  uStack_214 = 0x100;
  puStack_218 = local_100;
  (**(code **)(**(int **)(iVar2 + 0x24) + 0x44))();
  puStack_218 = *(undefined1 **)(*(int *)(param_2 + 0x18) + 0x10);
  uStack_214 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x44))(piVar1,&puStack_218,&stack0xfffffdf0,0x100);
  iVar2 = FUN_10005970(param_1,aBStack_120);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x68))(piVar1,iVar2,param_2 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  return 0;
}



/* ==== FUN_10006050 @ 10006050 ==== 
 * signature: undefined4 __stdcall FUN_10006050(void)
 * body: 10006050-10006054
 */

undefined4 FUN_10006050(void)

{
  return 0;
}



/* ==== FUN_10006060 @ 10006060 ==== 
 * signature: undefined4 __stdcall FUN_10006060(void)
 * body: 10006060-10006064
 */

undefined4 FUN_10006060(void)

{
  return 0;
}



/* ==== FUN_10006070 @ 10006070 ==== 
 * signature: undefined4 __stdcall FUN_10006070(int param_1)
 * body: 10006070-10006117
 */

undefined4 FUN_10006070(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffda;
    return 0;
  }
  (**(code **)(*piVar1 + 0x2c))(piVar1);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar1 + 0x10))(piVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0xffffffff;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,&DAT_100133d4,*(int *)(param_1 + 4) + 0x40);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}



/* ==== FUN_10006150 @ 10006150 ==== 
 * signature: undefined4 __stdcall FUN_10006150(int param_1, int param_2)
 * body: 10006150-1000619f
 */

undefined4 FUN_10006150(int param_1,int param_2)

{
  int *piVar1;
  char local_100 [256];
  
  _sprintf(local_100,s_FileIO_for_Director_6_0___s__s__100135f4,s_1_0_3_1001361c,
           s_Dec_8_1997_10013624);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,local_100,param_2 + 0xc);
  return 0;
}



/* ==== FUN_100061c0 @ 100061c0 ==== 
 * signature: undefined4 __stdcall FUN_100061c0(int param_1, int param_2)
 * body: 100061c0-10006203
 */

undefined4 FUN_100061c0(int param_1,int param_2)

{
  int *piVar1;
  CHAR local_104 [260];
  
  GetWindowsDirectoryA(local_104,0x104);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,local_104,param_2 + 0xc);
  return 0;
}



/* ==== KERNEL32.DLL::OpenFile @ 10006216 ==== 
 * signature: HFILE __stdcall OpenFile(LPCSTR lpFileName, LPOFSTRUCT lpReOpenBuff, UINT uStyle)
 * body: 10006216-1000621b
 * thunk to: KERNEL32.DLL::OpenFile
 */

HFILE OpenFile(LPCSTR lpFileName,LPOFSTRUCT lpReOpenBuff,UINT uStyle)

{
  HFILE HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006216. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = OpenFile(lpFileName,lpReOpenBuff,uStyle);
  return HVar1;
}



/* ==== KERNEL32.DLL::_lclose @ 1000621c ==== 
 * signature: HFILE __stdcall _lclose(HFILE hFile)
 * body: 1000621c-10006221
 * thunk to: KERNEL32.DLL::_lclose
 */

HFILE _lclose(HFILE hFile)

{
  HFILE HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000621c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = _lclose(hFile);
  return HVar1;
}



/* ==== KERNEL32.DLL::_hread @ 10006222 ==== 
 * signature: long __stdcall _hread(HFILE hFile, LPVOID lpBuffer, long lBytes)
 * body: 10006222-10006227
 * thunk to: KERNEL32.DLL::_hread
 */

long _hread(HFILE hFile,LPVOID lpBuffer,long lBytes)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006222. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = _hread(hFile,lpBuffer,lBytes);
  return lVar1;
}



/* ==== KERNEL32.DLL::_llseek @ 10006228 ==== 
 * signature: LONG __stdcall _llseek(HFILE hFile, LONG lOffset, int iOrigin)
 * body: 10006228-1000622d
 * thunk to: KERNEL32.DLL::_llseek
 */

LONG _llseek(HFILE hFile,LONG lOffset,int iOrigin)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = _llseek(hFile,lOffset,iOrigin);
  return LVar1;
}



/* ==== KERNEL32.DLL::_hwrite @ 1000622e ==== 
 * signature: long __stdcall _hwrite(HFILE hFile, LPCCH lpBuffer, long lBytes)
 * body: 1000622e-10006233
 * thunk to: KERNEL32.DLL::_hwrite
 */

long _hwrite(HFILE hFile,LPCCH lpBuffer,long lBytes)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000622e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = _hwrite(hFile,lpBuffer,lBytes);
  return lVar1;
}



/* ==== KERNEL32.DLL::GetLastError @ 10006234 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 10006234-10006239
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ==== KERNEL32.DLL::GetCurrentDirectoryA @ 1000623a ==== 
 * signature: DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 1000623a-1000623f
 * thunk to: KERNEL32.DLL::GetCurrentDirectoryA
 */

DWORD GetCurrentDirectoryA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000623a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentDirectoryA(nBufferLength,lpBuffer);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetTempPathA @ 10006240 ==== 
 * signature: DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 10006240-10006245
 * thunk to: KERNEL32.DLL::GetTempPathA
 */

DWORD GetTempPathA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTempPathA(nBufferLength,lpBuffer);
  return DVar1;
}



/* ==== KERNEL32.DLL::GetFileAttributesA @ 10006246 ==== 
 * signature: DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
 * body: 10006246-1000624b
 * thunk to: KERNEL32.DLL::GetFileAttributesA
 */

DWORD GetFileAttributesA(LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006246. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileAttributesA(lpFileName);
  return DVar1;
}



/* ==== KERNEL32.DLL::MultiByteToWideChar @ 1000624c ==== 
 * signature: int __stdcall MultiByteToWideChar(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
 * body: 1000624c-10006251
 * thunk to: KERNEL32.DLL::MultiByteToWideChar
 */

int MultiByteToWideChar(UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,
                       LPWSTR lpWideCharStr,int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000624c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}



/* ==== KERNEL32.DLL::CloseHandle @ 10006252 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 10006252-10006257
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006252. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ==== KERNEL32.DLL::CreateFileA @ 10006258 ==== 
 * signature: HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 10006258-1000625d
 * thunk to: KERNEL32.DLL::CreateFileA
 */

HANDLE CreateFileA(LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
                  LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
                  DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ==== KERNEL32.DLL::CreateDirectoryA @ 1000625e ==== 
 * signature: BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
 * body: 1000625e-10006263
 * thunk to: KERNEL32.DLL::CreateDirectoryA
 */

BOOL CreateDirectoryA(LPCSTR lpPathName,LPSECURITY_ATTRIBUTES lpSecurityAttributes)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000625e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return BVar1;
}



/* ==== KERNEL32.DLL::DeleteFileA @ 10006264 ==== 
 * signature: BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
 * body: 10006264-10006269
 * thunk to: KERNEL32.DLL::DeleteFileA
 */

BOOL DeleteFileA(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteFileA(lpFileName);
  return BVar1;
}



/* ==== KERNEL32.DLL::RemoveDirectoryA @ 1000626a ==== 
 * signature: BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
 * body: 1000626a-1000626f
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 */

BOOL RemoveDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000626a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}



/* ==== KERNEL32.DLL::FindClose @ 10006270 ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 10006270-10006275
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}



/* ==== KERNEL32.DLL::FindNextFileA @ 10006276 ==== 
 * signature: BOOL __stdcall FindNextFileA(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 10006276-1000627b
 * thunk to: KERNEL32.DLL::FindNextFileA
 */

BOOL FindNextFileA(HANDLE hFindFile,LPWIN32_FIND_DATAA lpFindFileData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006276. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindNextFileA(hFindFile,lpFindFileData);
  return BVar1;
}



/* ==== KERNEL32.DLL::FindFirstFileA @ 1000627c ==== 
 * signature: HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 1000627c-10006281
 * thunk to: KERNEL32.DLL::FindFirstFileA
 */

HANDLE FindFirstFileA(LPCSTR lpFileName,LPWIN32_FIND_DATAA lpFindFileData)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000627c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FindFirstFileA(lpFileName,lpFindFileData);
  return pvVar1;
}



/* ==== KERNEL32.DLL::MoveFileA @ 10006282 ==== 
 * signature: BOOL __stdcall MoveFileA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName)
 * body: 10006282-10006287
 * thunk to: KERNEL32.DLL::MoveFileA
 */

BOOL MoveFileA(LPCSTR lpExistingFileName,LPCSTR lpNewFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveFileA(lpExistingFileName,lpNewFileName);
  return BVar1;
}



/* ==== KERNEL32.DLL::SetEndOfFile @ 10006288 ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 10006288-1000628d
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}



/* ==== KERNEL32.DLL::SetFilePointer @ 1000628e ==== 
 * signature: DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
 * body: 1000628e-10006293
 * thunk to: KERNEL32.DLL::SetFilePointer
 */

DWORD SetFilePointer(HANDLE hFile,LONG lDistanceToMove,PLONG lpDistanceToMoveHigh,DWORD dwMoveMethod
                    )

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000628e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetFilePointer(hFile,lDistanceToMove,lpDistanceToMoveHigh,dwMoveMethod);
  return DVar1;
}



/* ==== KERNEL32.DLL::IsDBCSLeadByte @ 10006294 ==== 
 * signature: BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
 * body: 10006294-10006299
 * thunk to: KERNEL32.DLL::IsDBCSLeadByte
 */

BOOL IsDBCSLeadByte(BYTE TestChar)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10006294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsDBCSLeadByte(TestChar);
  return BVar1;
}



/* ==== KERNEL32.DLL::GetWindowsDirectoryA @ 1000629a ==== 
 * signature: UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
 * body: 1000629a-1000629f
 * thunk to: KERNEL32.DLL::GetWindowsDirectoryA
 */

UINT GetWindowsDirectoryA(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000629a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetWindowsDirectoryA(lpBuffer,uSize);
  return UVar1;
}



/* ==== USER32.DLL::GetActiveWindow @ 100062a0 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 100062a0-100062a5
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100062a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}



/* ==== USER32.DLL::MessageBoxA @ 100062a6 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 100062a6-100062ab
 * thunk to: USER32.DLL::MessageBoxA
 */

int MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100062a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== USER32.DLL::wvsprintfA @ 100062ac ==== 
 * signature: int __stdcall wvsprintfA(LPSTR param_1, LPCSTR param_2, va_list arglist)
 * body: 100062ac-100062b1
 * thunk to: USER32.DLL::wvsprintfA
 */

int wvsprintfA(LPSTR param_1,LPCSTR param_2,va_list arglist)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100062ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wvsprintfA(param_1,param_2,arglist);
  return iVar1;
}



/* ==== COMDLG32.DLL::GetOpenFileNameA @ 100062b2 ==== 
 * signature: BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
 * body: 100062b2-100062b7
 * thunk to: COMDLG32.DLL::GetOpenFileNameA
 */

BOOL GetOpenFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100062b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetOpenFileNameA(param_1);
  return BVar1;
}



/* ==== COMDLG32.DLL::GetSaveFileNameA @ 100062b8 ==== 
 * signature: BOOL __stdcall GetSaveFileNameA(LPOPENFILENAMEA param_1)
 * body: 100062b8-100062bd
 * thunk to: COMDLG32.DLL::GetSaveFileNameA
 */

BOOL GetSaveFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100062b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetSaveFileNameA(param_1);
  return BVar1;
}



/* ==== OLE32.DLL::CoCreateInstance @ 100062be ==== 
 * signature: HRESULT __stdcall CoCreateInstance(IID * rclsid, LPUNKNOWN pUnkOuter, DWORD dwClsContext, IID * riid, LPVOID * ppv)
 * body: 100062be-100062c3
 * thunk to: OLE32.DLL::CoCreateInstance
 */

HRESULT CoCreateInstance(IID *rclsid,LPUNKNOWN pUnkOuter,DWORD dwClsContext,IID *riid,LPVOID *ppv)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100062be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoCreateInstance(rclsid,pUnkOuter,dwClsContext,riid,ppv);
  return HVar1;
}



/* ==== FUN_100062c4 @ 100062c4 ==== 
 * signature: undefined FUN_100062c4(void)
 * body: 100062c4-100062c4
 */

void FUN_100062c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062c5 @ 100062c5 ==== 
 * signature: undefined FUN_100062c5(void)
 * body: 100062c5-100062c5
 */

void FUN_100062c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062c6 @ 100062c6 ==== 
 * signature: undefined FUN_100062c6(void)
 * body: 100062c6-100062c6
 */

void FUN_100062c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062c7 @ 100062c7 ==== 
 * signature: undefined FUN_100062c7(void)
 * body: 100062c7-100062c7
 */

void FUN_100062c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062c8 @ 100062c8 ==== 
 * signature: undefined FUN_100062c8(void)
 * body: 100062c8-100062c8
 */

void FUN_100062c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062c9 @ 100062c9 ==== 
 * signature: undefined FUN_100062c9(void)
 * body: 100062c9-100062c9
 */

void FUN_100062c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062ca @ 100062ca ==== 
 * signature: undefined FUN_100062ca(void)
 * body: 100062ca-100062ca
 */

void FUN_100062ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062cb @ 100062cb ==== 
 * signature: undefined FUN_100062cb(void)
 * body: 100062cb-100062cb
 */

void FUN_100062cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062cc @ 100062cc ==== 
 * signature: undefined FUN_100062cc(void)
 * body: 100062cc-100062cc
 */

void FUN_100062cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062cd @ 100062cd ==== 
 * signature: undefined FUN_100062cd(void)
 * body: 100062cd-100062cd
 */

void FUN_100062cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062ce @ 100062ce ==== 
 * signature: undefined FUN_100062ce(void)
 * body: 100062ce-100062ce
 */

void FUN_100062ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062cf @ 100062cf ==== 
 * signature: undefined FUN_100062cf(void)
 * body: 100062cf-100062cf
 */

void FUN_100062cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100062d5 @ 100062d5 ==== 
 * signature: uint * __stdcall FUN_100062d5(uint * param_1, char param_2)
 * body: 100062d5-100062df
 */

uint * FUN_100062d5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== _strchr @ 100062e0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 100062d0-100062d4;100062e0-1000639b
 * note: Library Function - Single Match  _strchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== __strcmpi @ 100063a0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 100063a0-1000642b
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int _C;
  int iVar7;
  
  if (DAT_10013660 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_100063ee;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_100063ee:
    iVar7 = (int)cVar6;
  }
  else {
    _C = 0;
    iVar7 = 0xff;
    do {
      do {
        if ((char)iVar7 == '\0') {
          return iVar7;
        }
        cVar6 = *_Str2;
        iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        _C = CONCAT31((int3)((uint)_C >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      _C = _tolower(_C);
      iVar7 = _tolower(iVar7);
    } while ((byte)_C == (byte)iVar7);
    uVar2 = (uint)((byte)_C < (byte)iVar7);
    iVar7 = (1 - uVar2) - (uint)(uVar2 != 0);
  }
  return iVar7;
}



/* ==== FUN_10006430 @ 10006430 ==== 
 * signature: int __cdecl FUN_10006430(int param_1)
 * body: 10006430-10006437
 */

int __cdecl FUN_10006430(int param_1)

{
  return param_1 + -0x20;
}



/* ==== FUN_10006438 @ 10006438 ==== 
 * signature: undefined FUN_10006438(void)
 * body: 10006438-10006438
 */

void FUN_10006438(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10006439 @ 10006439 ==== 
 * signature: undefined FUN_10006439(void)
 * body: 10006439-10006439
 */

void FUN_10006439(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000643a @ 1000643a ==== 
 * signature: undefined FUN_1000643a(void)
 * body: 1000643a-1000643a
 */

void FUN_1000643a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000643b @ 1000643b ==== 
 * signature: undefined FUN_1000643b(void)
 * body: 1000643b-1000643b
 */

void FUN_1000643b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000643c @ 1000643c ==== 
 * signature: undefined FUN_1000643c(void)
 * body: 1000643c-1000643c
 */

void FUN_1000643c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000643d @ 1000643d ==== 
 * signature: undefined FUN_1000643d(void)
 * body: 1000643d-1000643d
 */

void FUN_1000643d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000643e @ 1000643e ==== 
 * signature: undefined FUN_1000643e(void)
 * body: 1000643e-1000643e
 */

void FUN_1000643e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000643f @ 1000643f ==== 
 * signature: undefined FUN_1000643f(void)
 * body: 1000643f-1000643f
 */

void FUN_1000643f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _toupper @ 10006440 ==== 
 * signature: int __cdecl _toupper(int _C)
 * body: 10006440-10006524
 * note: Library Function - Single Match  _toupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 1998 Release */

int __cdecl _toupper(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_10013660 == (_locale_t)0x0) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      _C = _C + -0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_1001388c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10013680 + _C * 2) & 2;
    }
    else {
      uVar1 = __isctype(_C,2);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10013680[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_10013660,(LPCWSTR)0x200,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __splitpath @ 10006530 ==== 
 * signature: void __cdecl __splitpath(char * _FullPath, char * _Drive, char * _Dir, char * _Filename, char * _Ext)
 * body: 10006530-1000668c
 * note: Library Function - Single Match  __splitpath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __splitpath
   
   Library: Visual Studio 1998 Release */

void __cdecl __splitpath(char *_FullPath,char *_Drive,char *_Dir,char *_Filename,char *_Ext)

{
  byte bVar1;
  byte *_Source;
  size_t sVar2;
  byte *pbVar3;
  byte *local_4;
  
  local_4 = (byte *)0x0;
  if (_FullPath[1] == ':') {
    if (_Drive != (char *)0x0) {
      __mbsnbcpy((uchar *)_Drive,(uchar *)_FullPath,2);
      _Drive[2] = '\0';
    }
    _FullPath = _FullPath + 2;
  }
  else if (_Drive != (char *)0x0) {
    *_Drive = '\0';
  }
  _Source = (byte *)0x0;
  bVar1 = *_FullPath;
  pbVar3 = (byte *)_FullPath;
  while (bVar1 != 0) {
    bVar1 = *pbVar3;
    if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) == 0) {
      if ((bVar1 == 0x2f) || (bVar1 == 0x5c)) {
        _Source = pbVar3 + 1;
      }
      else if (bVar1 == 0x2e) {
        local_4 = pbVar3;
      }
    }
    else {
      pbVar3 = pbVar3 + 1;
    }
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  }
  if (_Source == (byte *)0x0) {
    _Source = (byte *)_FullPath;
    if (_Dir != (char *)0x0) {
      *_Dir = '\0';
    }
  }
  else if (_Dir != (char *)0x0) {
    sVar2 = (int)_Source - (int)_FullPath;
    if (0xfe < sVar2) {
      sVar2 = 0xff;
    }
    __mbsnbcpy((uchar *)_Dir,(uchar *)_FullPath,sVar2);
    _Dir[sVar2] = '\0';
  }
  if ((local_4 == (byte *)0x0) || (local_4 < _Source)) {
    if (_Filename != (char *)0x0) {
      sVar2 = (int)pbVar3 - (int)_Source;
      if (0xfe < sVar2) {
        sVar2 = 0xff;
      }
      __mbsnbcpy((uchar *)_Filename,_Source,sVar2);
      _Filename[sVar2] = '\0';
    }
    if (_Ext != (char *)0x0) {
      *_Ext = '\0';
    }
  }
  else {
    if (_Filename != (char *)0x0) {
      sVar2 = (int)local_4 - (int)_Source;
      if (0xfe < sVar2) {
        sVar2 = 0xff;
      }
      __mbsnbcpy((uchar *)_Filename,_Source,sVar2);
      _Filename[sVar2] = '\0';
    }
    if (_Ext != (char *)0x0) {
      sVar2 = (int)pbVar3 - (int)local_4;
      if (0xfe < sVar2) {
        sVar2 = 0xff;
      }
      __mbsnbcpy((uchar *)_Ext,local_4,sVar2);
      _Ext[sVar2] = '\0';
      return;
    }
  }
  return;
}



/* ==== __fullpath @ 10006690 ==== 
 * signature: char * __cdecl __fullpath(char * _FullPath, char * _Path, size_t _SizeInBytes)
 * body: 10006690-1000676b
 * note: Library Function - Single Match  __fullpath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fullpath
   
   Library: Visual Studio 1998 Release */

char * __cdecl __fullpath(char *_FullPath,char *_Path,size_t _SizeInBytes)

{
  LPSTR lpBuffer;
  DWORD DVar1;
  char *pcVar2;
  LPSTR local_4;
  
  if ((_Path == (char *)0x0) || (*_Path == '\0')) {
    pcVar2 = __getcwd(_FullPath,_SizeInBytes);
    return pcVar2;
  }
  lpBuffer = _FullPath;
  if (_FullPath == (char *)0x0) {
    lpBuffer = _malloc(0x104);
    if (lpBuffer == (LPSTR)0x0) {
      _DAT_10013c18 = 0xc;
      return (char *)0x0;
    }
    _SizeInBytes = 0x104;
  }
  DVar1 = GetFullPathNameA(_Path,_SizeInBytes,lpBuffer,&local_4);
  if (DVar1 < _SizeInBytes) {
    if (DVar1 != 0) {
      return lpBuffer;
    }
    if (_FullPath == (char *)0x0) {
      _free(lpBuffer);
    }
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    return (char *)0x0;
  }
  if (_FullPath == (char *)0x0) {
    _free(lpBuffer);
  }
  _DAT_10013c18 = 0x22;
  return (char *)0x0;
}



/* ==== ___dtoxmode @ 10006770 ==== 
 * signature: undefined4 __cdecl ___dtoxmode(uint param_1, uchar * param_2)
 * body: 10006770-10006843
 * note: Library Function - Single Match  ___dtoxmode  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtoxmode
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___dtoxmode(uint param_1,uchar *param_2)

{
  uchar uVar1;
  uchar *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  
  puVar2 = param_2;
  if (param_2[1] == ':') {
    puVar2 = param_2 + 2;
  }
  uVar1 = *puVar2;
  if ((((uVar1 == '\\') || (uVar1 == '/')) && (puVar2[1] == '\0')) ||
     (((param_1 & 0x10) != 0 || (uVar6 = 0x8000, uVar1 == '\0')))) {
    uVar6 = 0x4040;
  }
  uVar6 = uVar6 | (-(ushort)((param_1 & 1) == 0) & 0x80) + 0x100;
  puVar2 = __mbsrchr(param_2,0x2e);
  iVar4 = 0;
  if (puVar2 != (uchar *)0x0) {
    iVar3 = __mbsicmp(puVar2,".exe");
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar3 = __mbsicmp(puVar2,".cmd");
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar3 = __mbsicmp(puVar2,".bat");
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = __mbsicmp(puVar2,".com");
          if (iVar4 != 0) goto LAB_10006821;
        }
      }
    }
    uVar6 = uVar6 | 0x40;
  }
LAB_10006821:
  uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar6) & 0xffff01c0;
  uVar6 = uVar6 | (ushort)uVar5 >> 3;
  uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar6) & 0xffff01c0;
  return CONCAT22((short)(uVar5 >> 0x10),uVar6 | (ushort)uVar5 >> 6);
}



/* ==== __stat @ 10006850 ==== 
 * signature: undefined4 __cdecl __stat(uchar * param_1, int * param_2)
 * body: 10006850-10006bea
 * note: Library Function - Single Match  __stat  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stat
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __stat(uchar *param_1,int *param_2)

{
  char cVar1;
  uchar *puVar2;
  uint uVar3;
  int iVar4;
  HANDLE hFindFile;
  char *lpRootPathName;
  UINT UVar5;
  BOOL BVar6;
  undefined4 uVar7;
  DWORD DVar8;
  int iVar9;
  char *pcVar10;
  _SYSTEMTIME local_25c;
  _FILETIME local_24c;
  _WIN32_FIND_DATAA local_244;
  char local_104 [260];
  
  puVar2 = __mbspbrk(param_1,"?*");
  if (puVar2 != (uchar *)0x0) {
    _DAT_10013c18 = 2;
    _DAT_10013c1c = 2;
    return 0xffffffff;
  }
  if (param_1[1] == ':') {
    if ((*param_1 != '\0') && (param_1[2] == '\0')) {
      _DAT_10013c18 = 2;
      _DAT_10013c1c = 2;
      return 0xffffffff;
    }
    uVar3 = __mbctolower((int)(char)*param_1);
    iVar4 = uVar3 - 0x60;
  }
  else {
    iVar4 = __getdrive();
  }
  hFindFile = FindFirstFileA((LPCSTR)param_1,&local_244);
  if (hFindFile != (HANDLE)0xffffffff) {
    BVar6 = FileTimeToLocalFileTime(&local_244.ftLastWriteTime,&local_24c);
    if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_24c,&local_25c), BVar6 == 0)) {
      DVar8 = GetLastError();
      __dosmaperr(DVar8);
      FindClose(hFindFile);
      return 0xffffffff;
    }
    iVar9 = ___loctotime_t(local_25c._0_4_ & 0xffff,(uint)local_25c._0_4_ >> 0x10,
                           (uint)local_25c.wDay,local_25c._8_4_ & 0xffff,
                           (uint)local_25c._8_4_ >> 0x10,local_25c._12_4_ & 0xffff,-1);
    param_2[7] = iVar9;
    if ((local_244.ftLastAccessTime.dwLowDateTime != 0) ||
       (local_244.ftLastAccessTime.dwHighDateTime != 0)) {
      BVar6 = FileTimeToLocalFileTime(&local_244.ftLastAccessTime,&local_24c);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_24c,&local_25c), BVar6 == 0)) {
        DVar8 = GetLastError();
        __dosmaperr(DVar8);
        FindClose(hFindFile);
        return 0xffffffff;
      }
      iVar9 = ___loctotime_t(local_25c._0_4_ & 0xffff,(uint)local_25c._0_4_ >> 0x10,
                             (uint)local_25c.wDay,local_25c._8_4_ & 0xffff,
                             (uint)local_25c._8_4_ >> 0x10,local_25c._12_4_ & 0xffff,-1);
    }
    param_2[6] = iVar9;
    if ((local_244.ftCreationTime.dwLowDateTime == 0) &&
       (local_244.ftCreationTime.dwHighDateTime == 0)) {
      iVar9 = param_2[7];
    }
    else {
      BVar6 = FileTimeToLocalFileTime(&local_244.ftCreationTime,&local_24c);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_24c,&local_25c), BVar6 == 0)) {
        DVar8 = GetLastError();
        __dosmaperr(DVar8);
        FindClose(hFindFile);
        return 0xffffffff;
      }
      iVar9 = ___loctotime_t(local_25c._0_4_ & 0xffff,(uint)local_25c._0_4_ >> 0x10,
                             (uint)local_25c.wDay,local_25c._8_4_ & 0xffff,
                             (uint)local_25c._8_4_ >> 0x10,local_25c._12_4_ & 0xffff,-1);
    }
    param_2[8] = iVar9;
    FindClose(hFindFile);
LAB_10006b3a:
    uVar7 = ___dtoxmode(local_244.dwFileAttributes,param_1);
    *(short *)((int)param_2 + 6) = (short)uVar7;
    *(undefined2 *)(param_2 + 2) = 1;
    param_2[5] = local_244.nFileSizeLow;
    *param_2 = iVar4 + -1;
    param_2[4] = iVar4 + -1;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
    return 0;
  }
  puVar2 = __mbspbrk(param_1,"./\\");
  if ((puVar2 != (uchar *)0x0) &&
     (lpRootPathName = __fullpath(local_104,(char *)param_1,0x104), lpRootPathName != (char *)0x0))
  {
    iVar9 = -1;
    pcVar10 = lpRootPathName;
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if ((iVar9 != -5) && (iVar9 = _IsRootUNCName(lpRootPathName), iVar9 == 0)) {
      _DAT_10013c18 = 2;
      _DAT_10013c1c = 2;
      return 0xffffffff;
    }
    UVar5 = GetDriveTypeA(lpRootPathName);
    if (1 < UVar5) {
      local_244.nFileSizeHigh = 0;
      local_244.nFileSizeLow = 0;
      local_244.cFileName[0] = '\0';
      local_244.dwFileAttributes = 0x10;
      iVar9 = ___loctotime_t(0x7bc,1,1,0,0,0,-1);
      param_2[7] = iVar9;
      param_2[6] = iVar9;
      param_2[8] = iVar9;
      goto LAB_10006b3a;
    }
  }
  _DAT_10013c18 = 2;
  _DAT_10013c1c = 2;
  return 0xffffffff;
}



/* ==== _IsRootUNCName @ 10006bf0 ==== 
 * signature: undefined4 __cdecl _IsRootUNCName(char * param_1)
 * body: 10006bf0-10006c60
 * note: Library Function - Single Match  _IsRootUNCName  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _IsRootUNCName
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _IsRootUNCName(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (((4 < ~uVar2 - 1) && ((*param_1 == '\\' || (*param_1 == '/')))) &&
     ((param_1[1] == '\\' || (param_1[1] == '/')))) {
    pcVar3 = param_1 + 2;
    do {
      pcVar4 = pcVar3;
      cVar1 = pcVar4[1];
      pcVar3 = pcVar4 + 1;
      if ((cVar1 == '\0') || (cVar1 == '\\')) break;
    } while (cVar1 != '/');
    if ((*pcVar3 != '\0') && (pcVar4[2] != '\0')) {
      while( true ) {
        pcVar4 = pcVar3;
        cVar1 = pcVar4[1];
        if (cVar1 == '\0') break;
        if ((cVar1 == '\\') || (pcVar3 = pcVar4 + 1, cVar1 == '/')) break;
      }
      if ((pcVar4[1] == '\0') || (pcVar4[2] == '\0')) {
        return 1;
      }
    }
  }
  return 0;
}



/* ==== _strncpy @ 10006c70 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 10006c70-10006d6d
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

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
        goto joined_r0x10006cae;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10006ceb;
        goto LAB_10006d59;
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
joined_r0x10006d55:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10006d59:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10006ceb;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10006d55;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10006d55;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10006d55;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10006cae:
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
LAB_10006ceb:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== _sprintf @ 10006d70 ==== 
 * signature: int __cdecl _sprintf(char * _Dest, char * _Format, ...)
 * body: 10006d70-10006dd6
 * note: Library Function - Single Match  _sprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  FILE local_20;
  
  local_20._flag = 0x42;
  local_20._base = _Dest;
  local_20._ptr = _Dest;
  local_20._cnt = 0x7fffffff;
  iVar1 = __output(&local_20,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  local_20._cnt = local_20._cnt + -1;
  if (-1 < local_20._cnt) {
    *local_20._ptr = '\0';
    return iVar1;
  }
  __flsbuf(0,&local_20);
  return iVar1;
}



/* ==== __CRT_INIT@12 @ 10006de0 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10006de0-10006f06
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10013c24 = GetVersion();
    if (DAT_10013654 == 0) {
      if (((char)DAT_10013c24 == '\x03') && ((DAT_10013c24 & 0x80000000) != 0)) {
        FUN_10009880(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10009880(1);
        }
      }
    }
    iVar2 = __heap_init();
    if (iVar2 == 0) {
      return 0;
    }
    _DAT_10013c30 = DAT_10013c24 >> 8 & 0xff;
    _DAT_10013c2c = DAT_10013c24 & 0xff;
    _DAT_10013c28 = _DAT_10013c2c * 0x100 + _DAT_10013c30;
    DAT_10013c24 = DAT_10013c24 >> 0x10;
    DAT_10016504 = GetCommandLineA();
    DAT_10013644 = ___crtGetEnvironmentStringsA();
    if ((DAT_10016504 == (LPSTR)0x0) || (DAT_10013644 == (LPVOID)0x0)) {
      __heap_term();
      return 0;
    }
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10013640 = DAT_10013640 + 1;
  }
  else if (param_2 == 0) {
    if (0 < DAT_10013640) {
      DAT_10013640 = DAT_10013640 + -1;
      if (DAT_10013c5c == 0) {
        __cexit();
      }
      __ioterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  return 1;
}



/* ==== entry @ 10006f10 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10006f10-10006fce
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10013640 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10016514 != (code *)0x0) {
      iVar1 = (*DAT_10016514)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = thunk_FUN_100039c0(param_1);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10016514 != (code *)0x0)) {
      iVar1 = (*DAT_10016514)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10006fd0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10006fd0-10007003
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007004-10007007
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10013650 == 1) || ((DAT_10013650 == 0 && (DAT_10013654 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1001364c)(0xff);
  return;
}



/* ==== FUN_10007010 @ 10007010 ==== 
 * signature: int __cdecl FUN_10007010(int param_1)
 * body: 10007010-10007017
 */

int __cdecl FUN_10007010(int param_1)

{
  return param_1 + 0x20;
}



/* ==== FUN_10007018 @ 10007018 ==== 
 * signature: undefined FUN_10007018(void)
 * body: 10007018-10007018
 */

void FUN_10007018(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007019 @ 10007019 ==== 
 * signature: undefined FUN_10007019(void)
 * body: 10007019-10007019
 */

void FUN_10007019(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701a @ 1000701a ==== 
 * signature: undefined FUN_1000701a(void)
 * body: 1000701a-1000701a
 */

void FUN_1000701a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701b @ 1000701b ==== 
 * signature: undefined FUN_1000701b(void)
 * body: 1000701b-1000701b
 */

void FUN_1000701b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701c @ 1000701c ==== 
 * signature: undefined FUN_1000701c(void)
 * body: 1000701c-1000701c
 */

void FUN_1000701c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701d @ 1000701d ==== 
 * signature: undefined FUN_1000701d(void)
 * body: 1000701d-1000701d
 */

void FUN_1000701d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701e @ 1000701e ==== 
 * signature: undefined FUN_1000701e(void)
 * body: 1000701e-1000701e
 */

void FUN_1000701e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000701f @ 1000701f ==== 
 * signature: undefined FUN_1000701f(void)
 * body: 1000701f-1000701f
 */

void FUN_1000701f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _tolower @ 10007020 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10007020-10007104
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_10013660 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_1001388c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10013680 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10013680[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_10013660,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== FUN_10007110 @ 10007110 ==== 
 * signature: size_t __cdecl FUN_10007110(LCID param_1, uint param_2, LPCWSTR param_3, int param_4, LPWSTR param_5, size_t param_6, UINT param_7)
 * body: 10007110-1000731b
 */

size_t __cdecl
FUN_10007110(LCID param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,size_t param_6,
            UINT param_7)

{
  int iVar1;
  size_t sVar2;
  LPCSTR lpMultiByteStr;
  size_t _Size;
  char *lpDestStr;
  
  if (DAT_10013674 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,(LPCSTR)&DAT_100135e4,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10013674 = 2;
    }
    else {
      DAT_10013674 = 1;
    }
  }
  sVar2 = DAT_10013674;
  if (0 < param_4) {
    param_4 = FUN_10007320(param_3,param_4);
    sVar2 = DAT_10013674;
  }
  DAT_10013674 = sVar2;
  if (sVar2 == 1) {
    sVar2 = LCMapStringW(param_1,param_2,param_3,param_4,param_5,param_6);
    return sVar2;
  }
  if (sVar2 == 2) {
    lpDestStr = (char *)0x0;
    if (param_7 == 0) {
      param_7 = DAT_10013670;
    }
    sVar2 = WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (sVar2 == 0) {
      return 0;
    }
    lpMultiByteStr = _malloc(sVar2);
    if (lpMultiByteStr == (LPCSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,sVar2,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if ((((iVar1 != 0) &&
         (_Size = LCMapStringA(param_1,param_2,lpMultiByteStr,sVar2,(LPSTR)0x0,0), _Size != 0)) &&
        (lpDestStr = _malloc(_Size), lpDestStr != (char *)0x0)) &&
       (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,sVar2,lpDestStr,_Size), iVar1 != 0)) {
      if ((param_2 & 0x400) != 0) {
        if (param_6 != 0) {
          if ((int)_Size <= (int)param_6) {
            param_6 = _Size;
          }
          _strncpy((char *)param_5,lpDestStr,param_6);
        }
LAB_10007303:
        _free(lpMultiByteStr);
        _free(lpDestStr);
        return _Size;
      }
      if (param_6 == 0) {
        _Size = MultiByteToWideChar(param_7,1,lpDestStr,_Size,(LPWSTR)0x0,0);
      }
      else {
        _Size = MultiByteToWideChar(param_7,1,lpDestStr,_Size,param_5,param_6);
      }
      if (_Size != 0) goto LAB_10007303;
    }
    _free(lpMultiByteStr);
    _free(lpDestStr);
    sVar2 = 0;
  }
  return sVar2;
}



/* ==== FUN_1000731c @ 1000731c ==== 
 * signature: undefined FUN_1000731c(void)
 * body: 1000731c-1000731c
 */

void FUN_1000731c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000731d @ 1000731d ==== 
 * signature: undefined FUN_1000731d(void)
 * body: 1000731d-1000731d
 */

void FUN_1000731d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000731e @ 1000731e ==== 
 * signature: undefined FUN_1000731e(void)
 * body: 1000731e-1000731e
 */

void FUN_1000731e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000731f @ 1000731f ==== 
 * signature: undefined FUN_1000731f(void)
 * body: 1000731f-1000731f
 */

void FUN_1000731f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007320 @ 10007320 ==== 
 * signature: int __stdcall FUN_10007320(short * param_1, int param_2)
 * body: 10007320-10007320
 */

int FUN_10007320(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_10007349;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_10007349:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_10007324 @ 10007324 ==== 
 * signature: undefined FUN_10007324(void)
 * body: 10007324-10007352
 */

int __thiscall FUN_10007324(short *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_3;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_10007349;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_10007349:
    param_3 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_3;
}



/* ==== FUN_10007353 @ 10007353 ==== 
 * signature: undefined FUN_10007353(void)
 * body: 10007353-10007353
 */

void FUN_10007353(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007354 @ 10007354 ==== 
 * signature: undefined FUN_10007354(void)
 * body: 10007354-10007354
 */

void FUN_10007354(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007355 @ 10007355 ==== 
 * signature: undefined FUN_10007355(void)
 * body: 10007355-10007355
 */

void FUN_10007355(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007356 @ 10007356 ==== 
 * signature: undefined FUN_10007356(void)
 * body: 10007356-10007356
 */

void FUN_10007356(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007357 @ 10007357 ==== 
 * signature: undefined FUN_10007357(void)
 * body: 10007357-10007357
 */

void FUN_10007357(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007358 @ 10007358 ==== 
 * signature: undefined FUN_10007358(void)
 * body: 10007358-10007358
 */

void FUN_10007358(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007359 @ 10007359 ==== 
 * signature: undefined FUN_10007359(void)
 * body: 10007359-10007359
 */

void FUN_10007359(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000735a @ 1000735a ==== 
 * signature: undefined FUN_1000735a(void)
 * body: 1000735a-1000735a
 */

void FUN_1000735a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000735b @ 1000735b ==== 
 * signature: undefined FUN_1000735b(void)
 * body: 1000735b-1000735b
 */

void FUN_1000735b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000735c @ 1000735c ==== 
 * signature: undefined FUN_1000735c(void)
 * body: 1000735c-1000735c
 */

void FUN_1000735c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000735d @ 1000735d ==== 
 * signature: undefined FUN_1000735d(void)
 * body: 1000735d-1000735d
 */

void FUN_1000735d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000735e @ 1000735e ==== 
 * signature: undefined FUN_1000735e(void)
 * body: 1000735e-1000735e
 */

void FUN_1000735e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000735f @ 1000735f ==== 
 * signature: undefined FUN_1000735f(void)
 * body: 1000735f-1000735f
 */

void FUN_1000735f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtLCMapStringA @ 10007360 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 10007360-1000758a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_10013678 == 0) {
    iVar1 = LCMapStringA(0,0x100,(LPCSTR)&DAT_100135e4,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10013678 = 1;
    }
    else {
      DAT_10013678 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_10013678 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_10013678 != 1) {
    return DAT_10013678;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_10013670;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = _malloc(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = _malloc(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_100074db;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_10007572;
      if ((int)_LpDestStr < iVar2) goto LAB_100074db;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_10007572:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_100074db:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 10007590 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 10007590-100075bb
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_100075b5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_100075b5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== __isctype @ 100075c0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 100075c0-10007650
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_10013680 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10013680[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== __mbsnbcpy @ 10007660 ==== 
 * signature: uchar * __cdecl __mbsnbcpy(uchar * _Dest, uchar * _Source, size_t _Count)
 * body: 10007660-100076e5
 * note: Library Function - Single Match  __mbsnbcpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsnbcpy
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbsnbcpy(uchar *_Dest,uchar *_Source,size_t _Count)

{
  byte bVar1;
  uchar *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  size_t sVar5;
  
  pbVar4 = _Dest;
  if (DAT_1001399c == 0) {
    puVar2 = (uchar *)_strncpy((char *)_Dest,(char *)_Source,_Count);
    return puVar2;
  }
  do {
    while( true ) {
      pbVar3 = pbVar4;
      pbVar4 = pbVar3;
      sVar5 = _Count;
      if (_Count == 0) goto joined_r0x100076c3;
      sVar5 = _Count - 1;
      bVar1 = *_Source;
      if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) == 0) break;
      *pbVar3 = bVar1;
      pbVar4 = pbVar3 + 1;
      if (sVar5 == 0) {
        *pbVar3 = 0;
        goto joined_r0x100076c3;
      }
      bVar1 = _Source[1];
      sVar5 = _Count - 2;
      *pbVar4 = bVar1;
      pbVar4 = pbVar3 + 2;
      _Source = _Source + 2;
      _Count = sVar5;
      if (bVar1 == 0) {
        *pbVar3 = 0;
        goto joined_r0x100076c3;
      }
    }
    *pbVar3 = bVar1;
    pbVar4 = pbVar3 + 1;
    _Source = _Source + 1;
    _Count = sVar5;
  } while (bVar1 != 0);
joined_r0x100076c3:
  for (; sVar5 != 0; sVar5 = sVar5 - 1) {
    *pbVar4 = 0;
    pbVar4 = pbVar4 + 1;
  }
  return _Dest;
}



/* ==== __setmbcp @ 100076f0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 100076f0-100078ca
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(_CodePage);
  if (CodePage == DAT_1001399c) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100139c0;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_10013898;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100139d0 + (uVar6 + local_18 * 6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100139b8)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_10013898 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_1001399c = CodePage;
      DAT_100139a0 = _CPtoLCID(CodePage);
      _DAT_100139a8 = *(undefined4 *)(&DAT_100139c4 + local_18 * 0x30);
      DAT_100139ac = *(undefined4 *)(&DAT_100139c8 + local_18 * 0x30);
      _DAT_100139b0 = *(undefined4 *)(local_18 * 0x30 + 0x100139cc);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10013ab0);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10013898;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      DAT_100139a0 = 0;
      DAT_1001399c = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10013898 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10013898 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_1001399c = CodePage;
      DAT_100139a0 = _CPtoLCID(CodePage);
    }
    _DAT_100139a8 = 0;
    DAT_100139ac = 0;
    _DAT_100139b0 = 0;
    return 0;
  }
  if (DAT_100139b4 == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 100078d0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 100078d0-1000791c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_100139b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x100078ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100139b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x10007902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10013670;
  }
  DAT_100139b4 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10007920 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10007920-10007957
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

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



/* ==== setSBCS @ 10007980 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10007980-100079ab
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10013898;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  _DAT_100139a8 = 0;
  DAT_1001399c = 0;
  DAT_100139a0 = 0;
  DAT_100139ac = 0;
  _DAT_100139b0 = 0;
  return;
}



/* ==== FUN_100079b0 @ 100079b0 ==== 
 * signature: undefined4 __stdcall FUN_100079b0(void)
 * body: 100079b0-100079b5
 */

undefined4 FUN_100079b0(void)

{
  return DAT_1001399c;
}



/* ==== FUN_100079b6 @ 100079b6 ==== 
 * signature: undefined FUN_100079b6(void)
 * body: 100079b6-100079b6
 */

void FUN_100079b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079b7 @ 100079b7 ==== 
 * signature: undefined FUN_100079b7(void)
 * body: 100079b7-100079b7
 */

void FUN_100079b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079b8 @ 100079b8 ==== 
 * signature: undefined FUN_100079b8(void)
 * body: 100079b8-100079b8
 */

void FUN_100079b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079b9 @ 100079b9 ==== 
 * signature: undefined FUN_100079b9(void)
 * body: 100079b9-100079b9
 */

void FUN_100079b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079ba @ 100079ba ==== 
 * signature: undefined FUN_100079ba(void)
 * body: 100079ba-100079ba
 */

void FUN_100079ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079bb @ 100079bb ==== 
 * signature: undefined FUN_100079bb(void)
 * body: 100079bb-100079bb
 */

void FUN_100079bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079bc @ 100079bc ==== 
 * signature: undefined FUN_100079bc(void)
 * body: 100079bc-100079bc
 */

void FUN_100079bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079bd @ 100079bd ==== 
 * signature: undefined FUN_100079bd(void)
 * body: 100079bd-100079bd
 */

void FUN_100079bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079be @ 100079be ==== 
 * signature: undefined FUN_100079be(void)
 * body: 100079be-100079be
 */

void FUN_100079be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100079bf @ 100079bf ==== 
 * signature: undefined FUN_100079bf(void)
 * body: 100079bf-100079bf
 */

void FUN_100079bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___initmbctable @ 100079c0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 100079c0-100079ca
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== __getcwd @ 100079d0 ==== 
 * signature: char * __cdecl __getcwd(char * _DstBuf, int _SizeInBytes)
 * body: 100079d0-100079e4
 * note: Library Function - Single Match  __getcwd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getcwd
   
   Library: Visual Studio 1998 Release */

char * __cdecl __getcwd(char *_DstBuf,int _SizeInBytes)

{
  char *pcVar1;
  
  pcVar1 = __getdcwd(0,_DstBuf,_SizeInBytes);
  return pcVar1;
}



/* ==== __getdcwd @ 100079f0 ==== 
 * signature: char * __cdecl __getdcwd(int _Drive, char * _DstBuf, int _SizeInBytes)
 * body: 100079f0-10007b1d
 * note: Library Function - Single Match  __getdcwd  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getdcwd
   
   Library: Visual Studio 1998 Release */

char * __cdecl __getdcwd(int _Drive,char *_DstBuf,int _SizeInBytes)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_10c [4];
  LPSTR local_108;
  CHAR local_104 [260];
  
  if (_Drive == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,local_104);
  }
  else {
    iVar2 = __validdrive(_Drive);
    if (iVar2 == 0) {
      _DAT_10013c1c = 0xf;
      _DAT_10013c18 = 0xd;
      return (char *)0x0;
    }
    local_10c[0] = (char)_Drive + '@';
    local_10c[1] = 0x3a;
    local_10c[2] = 0x2e;
    local_10c[3] = 0;
    DVar3 = GetFullPathNameA(local_10c,0x104,local_104,&local_108);
  }
  if ((DVar3 == 0) || (uVar4 = DVar3 + 1, 0x104 < uVar4)) {
    return (char *)0x0;
  }
  if (_DstBuf == (char *)0x0) {
    if (_SizeInBytes <= (int)uVar4) {
      _SizeInBytes = uVar4;
    }
    _DstBuf = _malloc(_SizeInBytes);
    if (_DstBuf == (char *)0x0) {
      _DAT_10013c18 = 0xc;
      return (char *)0x0;
    }
  }
  else if (_SizeInBytes < (int)uVar4) {
    _DAT_10013c18 = 0x22;
    return (char *)0x0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = _DstBuf;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return _DstBuf;
}



/* ==== __validdrive @ 10007b20 ==== 
 * signature: int __cdecl __validdrive(uint param_1)
 * body: 10007b20-10007b6b
 * note: Library Function - Single Match  __validdrive  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __validdrive
   
   Library: Visual Studio 1998 Release */

int __cdecl __validdrive(uint param_1)

{
  UINT UVar1;
  char local_4 [4];
  
  if (param_1 == 0) {
    return 1;
  }
  local_4[1] = 0x3a;
  local_4[2] = 0x5c;
  local_4[3] = 0;
  local_4[0] = (char)param_1 + '@';
  UVar1 = GetDriveTypeA(local_4);
  if ((UVar1 != 0) && (UVar1 != 1)) {
    return 1;
  }
  return 0;
}



/* ==== __dosmaperr @ 10007b70 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10007b70-10007bd8
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  int iVar1;
  ulong *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_10013ab0;
  _DAT_10013c1c = param_1;
  do {
    if (*puVar2 == param_1) {
      _DAT_10013c18 = *(undefined4 *)(iVar1 * 8 + 0x10013ab4);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (puVar2 < &DAT_10013c18);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_10013c18 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    _DAT_10013c18 = 8;
    return;
  }
  _DAT_10013c18 = 0x16;
  return;
}



/* ==== _free @ 10007be0 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 10007be0-10007c2e
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      return;
    }
    HeapFree(DAT_100164e0,0,_Memory);
  }
  return;
}



/* ==== __cinit @ 10007c30 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10007c30-10007c5f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10016500 != (code *)0x0) {
    (*DAT_10016500)();
  }
  __initterm((undefined4 *)&DAT_10012208,(undefined4 *)&DAT_10012410);
  iVar1 = __initterm((undefined4 *)&DAT_10012000,(undefined4 *)&DAT_10012104);
  return iVar1;
}



/* ==== FUN_10007c60 @ 10007c60 ==== 
 * signature: undefined __cdecl FUN_10007c60(UINT param_1)
 * body: 10007c60-10007c71
 */

void __cdecl FUN_10007c60(UINT param_1)

{
  doexit(param_1,0,0);
  return;
}



/* ==== __exit @ 10007c80 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10007c80-10007c91
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ==== __cexit @ 10007ca0 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 10007ca0-10007cae
 * note: Library Function - Single Match  __cexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 1998 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ==== FUN_10007cb0 @ 10007cb0 ==== 
 * signature: undefined __stdcall FUN_10007cb0(void)
 * body: 10007cb0-10007cbe
 */

void FUN_10007cb0(void)

{
  doexit(0,1,1);
  return;
}



/* ==== FUN_10007cbf @ 10007cbf ==== 
 * signature: undefined FUN_10007cbf(void)
 * body: 10007cbf-10007cbf
 */

void FUN_10007cbf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== doexit @ 10007cc0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10007cc0-10007d62
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10013c60 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10013c5c = 1;
  DAT_10013c58 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100164fc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100164ec + -4), DAT_100164fc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100164fc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10012514,(undefined4 *)&DAT_1001271c);
  }
  __initterm((undefined4 *)&DAT_10012820,(undefined4 *)&DAT_10012924);
  if (param_3 == 0) {
    DAT_10013c60 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== __initterm @ 10007d70 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10007d70-10007d8f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== _malloc @ 10007d90 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10007d90-10007da3
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10014540);
  return pvVar1;
}



/* ==== __nh_malloc @ 10007db0 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 10007db0-10007df9
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ==== __heap_alloc @ 10007e00 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 10007e00-10007e35
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if ((dwBytes <= DAT_1001453c) &&
     (puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4), puVar1 != (undefined *)0x0)) {
    return puVar1;
  }
  pvVar2 = HeapAlloc(DAT_100164e0,0,dwBytes);
  return pvVar2;
}



/* ==== __mbsicmp @ 10007e40 ==== 
 * signature: int __cdecl __mbsicmp(uchar * _Str1, uchar * _Str2)
 * body: 10007e40-10007f63
 * note: Library Function - Single Match  __mbsicmp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __mbsicmp
   
   Library: Visual Studio 1998 Release */

int __cdecl __mbsicmp(uchar *_Str1,uchar *_Str2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  ushort uVar6;
  byte *pbVar7;
  
  if (DAT_1001399c == 0) {
    iVar3 = __strcmpi((char *)_Str1,(char *)_Str2);
    return iVar3;
  }
  while( true ) {
    pbVar4 = _Str1 + 1;
    bVar1 = *_Str1;
    uVar6 = (ushort)bVar1;
    if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) == 0) {
      if ((0x40 < uVar6) && (uVar6 < 0x5b)) {
        uVar6 = uVar6 + 0x20;
      }
    }
    else {
      bVar2 = *pbVar4;
      if (bVar2 == 0) {
        uVar6 = 0;
      }
      else {
        pbVar4 = _Str1 + 2;
        uVar6 = CONCAT11(bVar1,bVar2);
        if ((uVar6 < DAT_100139a8) || (DAT_100139aa < uVar6)) {
          if ((DAT_100139ac._2_2_ <= uVar6) && (uVar6 <= DAT_100139b0)) {
            uVar6 = uVar6 + _DAT_100139b2;
          }
        }
        else {
          uVar6 = uVar6 + (short)DAT_100139ac;
        }
      }
    }
    pbVar7 = _Str2 + 1;
    bVar1 = *_Str2;
    uVar5 = (ushort)bVar1;
    if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) == 0) {
      if ((0x40 < uVar5) && (uVar5 < 0x5b)) {
        uVar5 = uVar5 + 0x20;
      }
    }
    else {
      bVar2 = *pbVar7;
      if (bVar2 == 0) {
        uVar5 = 0;
      }
      else {
        pbVar7 = _Str2 + 2;
        uVar5 = CONCAT11(bVar1,bVar2);
        if ((uVar5 < DAT_100139a8) || (DAT_100139aa < uVar5)) {
          if ((DAT_100139ac._2_2_ <= uVar5) && (uVar5 <= DAT_100139b0)) {
            uVar5 = uVar5 + _DAT_100139b2;
          }
        }
        else {
          uVar5 = uVar5 + (short)DAT_100139ac;
        }
      }
    }
    if (uVar5 != uVar6) break;
    _Str1 = pbVar4;
    _Str2 = pbVar7;
    if (uVar6 == 0) {
      return 0;
    }
  }
  return (-(uint)(uVar5 < uVar6) & 2) - 1;
}



/* ==== __mbsrchr @ 10007f70 ==== 
 * signature: uchar * __cdecl __mbsrchr(uchar * _Str, uint _Ch)
 * body: 10007f70-10007fdd
 * note: Library Function - Single Match  __mbsrchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsrchr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbsrchr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  byte *pbVar2;
  uchar *puVar3;
  byte *pbVar4;
  
  pbVar2 = (byte *)0x0;
  if (DAT_1001399c == 0) {
    puVar3 = (uchar *)_strrchr((char *)_Str,_Ch);
    return puVar3;
  }
  do {
    bVar1 = *_Str;
    if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) == 0) {
      pbVar4 = _Str;
      if (_Ch == bVar1) {
LAB_10007fd0:
        pbVar2 = _Str;
        pbVar4 = pbVar2;
      }
    }
    else {
      pbVar4 = _Str + 1;
      if (_Str[1] == 0) {
        _Str = pbVar4;
        if (pbVar2 == (byte *)0x0) goto LAB_10007fd0;
      }
      else if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        pbVar2 = _Str;
      }
    }
    _Str = pbVar4 + 1;
    if (*pbVar4 == 0) {
      return pbVar2;
    }
  } while( true );
}



/* ==== ___loctotime_t @ 10007fe0 ==== 
 * signature: int __cdecl ___loctotime_t(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 10007fe0-100080c2
 * note: Library Function - Single Match  ___loctotime_t  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___loctotime_t
   
   Library: Visual Studio 1998 Release */

int __cdecl
___loctotime_t(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  tm local_24;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    return -1;
  }
  iVar2 = *(int *)(&DAT_10014644 + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar2 = iVar2 + 1;
  }
  ___tzset();
  local_24.tm_mon = param_2 + -1;
  local_24.tm_hour = param_4;
  iVar1 = ((param_4 + ((param_1 - 0x76dU & 0xfffffffc) + (uVar3 * 0x16d + iVar2) * 4) * 6) * 0x3c +
          param_5) * 0x3c + DAT_10014550 + 0x7c558180 + param_6;
  if (param_7 != 1) {
    if (param_7 != -1) {
      return iVar1;
    }
    if (DAT_10014554 == 0) {
      return iVar1;
    }
    local_24.tm_year = uVar3;
    local_24.tm_yday = iVar2;
    iVar2 = __isindst(&local_24);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return iVar1 + _DAT_10014558;
}



/* ==== __mbspbrk @ 100080d0 ==== 
 * signature: uchar * __cdecl __mbspbrk(uchar * _Str, uchar * _Control)
 * body: 100080d0-1000816d
 * note: Library Function - Single Match  __mbspbrk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbspbrk
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbspbrk(uchar *_Str,uchar *_Control)

{
  byte bVar1;
  byte *pbVar2;
  uchar *puVar3;
  byte *pbVar4;
  
  if (DAT_1001399c == 0) {
    puVar3 = (uchar *)_strpbrk((char *)_Str,(char *)_Control);
    return puVar3;
  }
  if (*_Str == '\0') {
LAB_1000815c:
    return (uchar *)((*_Str == 0) - 1 & (uint)_Str);
  }
  pbVar2 = _Control;
  bVar1 = *_Control;
joined_r0x1000810d:
  do {
    if (bVar1 != 0) {
      bVar1 = *pbVar2;
      if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) == 0) {
        pbVar4 = pbVar2;
        if (*_Str != bVar1) goto LAB_10008139;
      }
      else if (((*_Str != bVar1) || (_Str[1] != pbVar2[1])) && (pbVar4 = pbVar2 + 1, *pbVar4 != 0))
      {
LAB_10008139:
        pbVar2 = pbVar4 + 1;
        bVar1 = pbVar4[1];
        goto joined_r0x1000810d;
      }
    }
    if (((*pbVar2 != 0) ||
        (((*(byte *)((int)&DAT_10013898 + *_Str + 1) & 4) != 0 && (_Str = _Str + 1, *_Str == 0))))
       || (_Str = _Str + 1, pbVar2 = _Control, bVar1 = *_Control, *_Str == 0)) goto LAB_1000815c;
  } while( true );
}



/* ==== __getdrive @ 10008170 ==== 
 * signature: int __cdecl __getdrive(void)
 * body: 10008170-100081af
 * note: Library Function - Single Match  __getdrive  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getdrive
   
   Library: Visual Studio 1998 Release */

int __cdecl __getdrive(void)

{
  DWORD DVar1;
  int iVar2;
  byte local_104;
  char local_103;
  
  iVar2 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_104);
  if ((DVar1 != 0) && (local_103 == ':')) {
    iVar2 = _toupper((uint)local_104);
    iVar2 = iVar2 + -0x40;
  }
  return iVar2;
}



/* ==== FUN_100081b0 @ 100081b0 ==== 
 * signature: undefined4 __cdecl FUN_100081b0(int param_1)
 * body: 100081b0-1000821a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100081b0(int param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  char local_4 [4];
  
  if ((0 < param_1) && (param_1 < 0x20)) {
    local_4[1] = 0x3a;
    local_4[2] = 0;
    local_4[0] = (char)param_1 + '@';
    BVar1 = SetCurrentDirectoryA(local_4);
    if (BVar1 != 0) {
      return 0;
    }
    DVar2 = GetLastError();
    __dosmaperr(DVar2);
    return 0xffffffff;
  }
  _DAT_10013c18 = 0xd;
  _DAT_10013c1c = 0xf;
  return 0xffffffff;
}



/* ==== __mbctolower @ 10008220 ==== 
 * signature: uint __cdecl __mbctolower(uint _Ch)
 * body: 10008220-100082ac
 * note: Library Function - Single Match  __mbctolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbctolower
   
   Library: Visual Studio 1998 Release */

uint __cdecl __mbctolower(uint _Ch)

{
  int iVar1;
  byte bVar2;
  int unaff_EBX;
  undefined2 in_stack_fffffff8;
  byte local_4;
  byte local_3;
  
  if (_Ch < 0x100) {
    if ((0x40 < (int)_Ch) && ((int)_Ch < 0x5b)) {
      return _Ch + 0x20;
    }
    return _Ch;
  }
  bVar2 = (byte)(_Ch >> 8);
  if ((*(byte *)((int)&DAT_10013898 + bVar2 + 1) & 4) == 0) {
    return _Ch;
  }
  iVar1 = ___crtLCMapStringA(DAT_100139a0,(LPCWSTR)0x100,(DWORD)&stack0xfffffffa,(LPCSTR)0x2,
                             (int)&local_4,(LPSTR)0x2,DAT_1001399c,unaff_EBX,
                             CONCAT13((char)_Ch,CONCAT12(bVar2,in_stack_fffffff8)));
  if (iVar1 == 0) {
    return _Ch;
  }
  return (uint)local_4 * 0x100 + (uint)local_3;
}



/* ==== __flsbuf @ 100082b0 ==== 
 * signature: int __cdecl __flsbuf(int _Ch, FILE * _File)
 * body: 100082b0-100083f7
 * note: Library Function - Single Match  __flsbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  uint _FileHandle;
  FILE *_File_00;
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  _File_00 = _File;
  _FileHandle = _File->_file;
  uVar3 = _File->_flag;
  if (((uVar3 & 0x82) == 0) || ((uVar3 & 0x40) != 0)) {
    _File->_flag = uVar3 | 0x20;
    return -1;
  }
  if ((uVar3 & 1) != 0) {
    _File->_cnt = 0;
    if ((_File->_flag & 0x10U) == 0) {
      _File->_flag = _File->_flag | 0x20;
      return -1;
    }
    _File->_ptr = _File->_base;
    _File->_flag = _File->_flag & 0xfffffffe;
  }
  uVar3 = _File->_flag;
  uVar4 = 0;
  _File->_flag = uVar3 | 2;
  _File->_flag = uVar3 & 0xffffffef | 2;
  _File->_cnt = 0;
  if ((_File->_flag & 0x10cU) == 0) {
    if ((_File == (FILE *)&DAT_100146a0) || (_File == (FILE *)&DAT_100146c0)) {
      iVar1 = __isatty(_FileHandle);
      if (iVar1 != 0) goto LAB_10008334;
    }
    __getbuf(_File_00);
  }
LAB_10008334:
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = __write(_FileHandle,&_Ch,1);
  }
  else {
    uVar3 = (int)_File_00->_ptr - (int)_File_00->_base;
    _File_00->_ptr = _File_00->_base + 1;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_10013c70;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 8);
      }
      if ((puVar2[4] & 0x20) != 0) {
        __lseek(_FileHandle,0,2);
      }
    }
    else {
      uVar4 = __write(_FileHandle,_File_00->_base,uVar3);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (uVar4 != uVar3) {
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  return _Ch & 0xff;
}



/* ==== __output @ 10008400 ==== 
 * signature: int __cdecl __output(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 10008400-10008c96
 * note: Library Function - Single Match  __output  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __output
   
   Library: Visual Studio 1998 Release */

int __cdecl __output(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  wchar_t wVar3;
  uint uVar4;
  undefined1 *puVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  undefined1 *puVar11;
  wchar_t *pwVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined8 uVar16;
  char local_246;
  char local_245;
  char local_244 [4];
  wchar_t *local_240;
  undefined8 local_23c;
  int local_234;
  undefined8 local_230;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  uint local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_234 = 0;
  bVar10 = *param_2;
  local_21c = 0;
  pbVar2 = param_2;
  puVar5 = local_200;
  puVar14 = local_200;
  puVar11 = local_200;
  do {
    if ((bVar10 == 0) || (param_2 = pbVar2 + 1, local_234 < 0)) {
      return local_234;
    }
    if (((char)bVar10 < ' ') || ('x' < (char)bVar10)) {
      uVar4 = 0;
    }
    else {
      uVar4 = (byte)(&DAT_10010ce0)[(char)bVar10] & 0xf;
    }
    local_21c = (int)((char)(&DAT_10010d00)[uVar4 * 8 + local_21c] >> 4);
    switch(local_21c) {
    case 0:
switchD_10008485_caseD_0:
      local_220 = 0;
      if ((PTR_DAT_10013680[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
        write_char((int)(char)bVar10,param_1,&local_234);
        bVar10 = *param_2;
        param_2 = pbVar2 + 2;
      }
      write_char((int)(char)bVar10,param_1,&local_234);
      break;
    case 1:
      local_20c = 0;
      puVar14 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)0xffffffff;
      local_210 = 0;
      local_228 = 0;
      local_224 = 0;
      local_220 = 0;
      break;
    case 2:
      switch(bVar10) {
      case 0x20:
        puVar14 = (undefined1 *)((uint)puVar14 | 2);
        break;
      case 0x23:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x80);
        break;
      case 0x2b:
        puVar14 = (undefined1 *)((uint)puVar14 | 1);
        break;
      case 0x2d:
        puVar14 = (undefined1 *)((uint)puVar14 | 4);
        break;
      case 0x30:
        puVar14 = (undefined1 *)((uint)puVar14 | 8);
      }
      break;
    case 3:
      if (bVar10 == 0x2a) {
        local_228 = get_int_arg((int *)&param_3);
        if (local_228 < 0) {
          local_228 = -local_228;
          puVar14 = (undefined1 *)((uint)puVar14 | 4);
        }
      }
      else {
        local_228 = (char)bVar10 + -0x30 + local_228 * 10;
      }
      break;
    case 4:
      puVar5 = (undefined1 *)0x0;
      break;
    case 5:
      if (bVar10 == 0x2a) {
        puVar5 = (undefined1 *)get_int_arg((int *)&param_3);
        if ((int)puVar5 < 0) {
          puVar5 = (undefined1 *)0xffffffff;
        }
      }
      else {
        puVar5 = (undefined1 *)((char)bVar10 + -0x30 + (int)puVar5 * 10);
      }
      break;
    case 6:
      switch(bVar10) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          local_21c = 0;
          goto switchD_10008485_caseD_0;
        }
        param_2 = pbVar2 + 3;
        puVar14 = (undefined1 *)((uint)puVar14 | 0x8000);
        break;
      case 0x68:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x20);
        break;
      case 0x6c:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x10);
        break;
      case 0x77:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
      }
      break;
    case 7:
      pwVar12 = local_240;
      puVar13 = puVar5;
      switch(bVar10) {
      case 0x43:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 99:
        if (((uint)puVar14 & 0x810) == 0) {
          puVar11 = (undefined1 *)0x1;
          uVar8 = get_int_arg((int *)&param_3);
          local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar8);
        }
        else {
          wVar3 = get_short_arg(&param_3);
          puVar11 = (undefined1 *)_wctomb((char *)&local_200,wVar3);
          if ((int)puVar11 < 0) {
            local_210 = 1;
          }
        }
        pwVar12 = (wchar_t *)&local_200;
        break;
      case 0x45:
      case 0x47:
        local_20c = 1;
        bVar10 = bVar10 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar13 = (undefined1 *)((uint)puVar14 | 0x40);
        local_240 = (wchar_t *)&local_200;
        if ((int)puVar5 < 0) {
          puVar5 = (undefined1 *)0x6;
        }
        else if ((puVar5 == (undefined1 *)0x0) && (bVar10 == 0x67)) {
          puVar5 = (undefined1 *)0x1;
        }
        local_208 = *param_3;
        local_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_10014908)(&local_208,&local_200,(int)(char)bVar10,puVar5,local_20c);
        if ((((uint)puVar14 & 0x80) != 0) && (puVar5 == (undefined1 *)0x0)) {
          (*(code *)PTR___fptrap_10014914)(&local_200);
        }
        if ((bVar10 == 0x67) && (((uint)puVar14 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_1001490c)(&local_200);
        }
        if ((char)local_200 == '-') {
          puVar13 = (undefined1 *)((uint)puVar14 | 0x140);
          local_240 = (wchar_t *)((int)&local_200 + 1);
        }
        uVar4 = 0xffffffff;
        pwVar12 = local_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          wVar3 = *pwVar12;
          pwVar12 = (wchar_t *)((int)pwVar12 + 1);
        } while ((char)wVar3 != '\0');
        puVar11 = (undefined1 *)(~uVar4 - 1);
        puVar14 = puVar13;
        pwVar12 = local_240;
        break;
      case 0x53:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 0x73:
        puVar11 = (undefined1 *)0x7fffffff;
        if (puVar5 != (undefined1 *)0xffffffff) {
          puVar11 = puVar5;
        }
        local_240 = (wchar_t *)get_int_arg((int *)&param_3);
        if (((uint)puVar14 & 0x810) == 0) {
          pwVar12 = local_240;
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_10013c64;
            pwVar12 = (wchar_t *)PTR_DAT_10013c64;
          }
          for (; (puVar11 != (undefined1 *)0x0 && (puVar11 = puVar11 + -1, (char)*pwVar12 != '\0'));
              pwVar12 = (wchar_t *)((int)pwVar12 + 1)) {
          }
          puVar11 = (undefined1 *)((int)pwVar12 - (int)local_240);
          pwVar12 = local_240;
        }
        else {
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_10013c68;
          }
          local_220 = 1;
          for (pwVar12 = local_240;
              (puVar11 != (undefined1 *)0x0 && (puVar11 = puVar11 + -1, *pwVar12 != L'\0'));
              pwVar12 = pwVar12 + 1) {
          }
          puVar11 = (undefined1 *)((int)pwVar12 - (int)local_240 >> 1);
          pwVar12 = local_240;
        }
        break;
      case 0x5a:
        psVar6 = (short *)get_int_arg((int *)&param_3);
        if ((psVar6 == (short *)0x0) ||
           (pwVar12 = *(wchar_t **)(psVar6 + 2), pwVar12 == (wchar_t *)0x0)) {
          uVar4 = 0xffffffff;
          local_240 = (wchar_t *)PTR_DAT_10013c64;
          pcVar15 = PTR_DAT_10013c64;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar1 != '\0');
          puVar11 = (undefined1 *)(~uVar4 - 1);
          pwVar12 = local_240;
        }
        else if (((uint)puVar14 & 0x800) == 0) {
          local_220 = 0;
          puVar11 = (undefined1 *)(int)*psVar6;
        }
        else {
          local_220 = 1;
          puVar11 = (undefined1 *)((uint)(int)*psVar6 >> 1);
        }
        break;
      case 100:
      case 0x69:
        local_218 = 10;
        puVar14 = (undefined1 *)((uint)puVar14 | 0x40);
        goto LAB_10008867;
      case 0x6e:
        piVar7 = (int *)get_int_arg((int *)&param_3);
        if (((uint)puVar14 & 0x20) == 0) {
          *piVar7 = local_234;
        }
        else {
          *(short *)piVar7 = (short)local_234;
        }
        local_210 = 1;
        pwVar12 = local_240;
        break;
      case 0x6f:
        local_218 = 8;
        if (((uint)puVar14 & 0x80) != 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x200);
        }
        goto LAB_10008867;
      case 0x70:
        puVar5 = (undefined1 *)0x8;
      case 0x58:
        local_214 = 7;
        goto LAB_10008840;
      case 0x75:
        local_218 = 10;
        goto LAB_10008867;
      case 0x78:
        local_214 = 0x27;
LAB_10008840:
        local_218 = 0x10;
        puVar13 = puVar5;
        if (((uint)puVar14 & 0x80) != 0) {
          local_246 = '0';
          local_224 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_10008867:
        if (((uint)puVar14 & 0x8000) == 0) {
          if (((uint)puVar14 & 0x20) == 0) {
            if (((uint)puVar14 & 0x40) == 0) {
              uVar4 = get_int_arg((int *)&param_3);
              goto LAB_10008906;
            }
            iVar9 = get_int_arg((int *)&param_3);
            local_23c = (ulonglong)iVar9;
          }
          else if (((uint)puVar14 & 0x40) == 0) {
            uVar4 = get_int_arg((int *)&param_3);
            uVar4 = uVar4 & 0xffff;
LAB_10008906:
            local_23c = (ulonglong)uVar4;
          }
          else {
            uVar8 = get_int_arg((int *)&param_3);
            local_23c = (ulonglong)(int)(short)uVar8;
          }
        }
        else {
          local_23c = get_int64_arg((int *)&param_3);
        }
        if (((((uint)puVar14 & 0x40) == 0) || (0 < local_23c._4_4_)) || (-1 < (longlong)local_23c))
        {
          local_230 = local_23c;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x100);
          local_230 = CONCAT44(-(local_23c._4_4_ + (uint)((uint)local_23c != 0)),-(uint)local_23c);
        }
        if (((uint)puVar14 & 0x8000) == 0) {
          local_230 = local_230 & 0xffffffff;
        }
        if ((int)puVar13 < 0) {
          puVar13 = (undefined1 *)0x1;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 & 0xfffffff7);
        }
        pwVar12 = (wchar_t *)register0x00000010;
        if ((local_230._4_4_ == 0) && ((uint)local_230 == 0)) {
          local_224 = 0;
        }
        while( true ) {
          local_240 = (wchar_t *)((int)pwVar12 + -1);
          puVar5 = puVar13 + -1;
          if ((((int)puVar13 < 1) && (local_230._4_4_ == 0)) && ((uint)local_230 == 0)) break;
          uVar4 = (int)local_218 >> 0x1f;
          local_23c = (ulonglong)(int)local_218;
          uVar16 = __aullrem((uint)local_230,local_230._4_4_,local_218,uVar4);
          iVar9 = (int)uVar16 + 0x30;
          local_230 = __aulldiv((uint)local_230,local_230._4_4_,(uint)local_23c,uVar4);
          if (0x39 < iVar9) {
            iVar9 = iVar9 + local_214;
          }
          *(char *)local_240 = (char)iVar9;
          puVar13 = puVar5;
          pwVar12 = local_240;
        }
        puVar11 = &uStack_1 + -(int)local_240;
        if ((((uint)puVar14 & 0x200) != 0) &&
           (((char)*pwVar12 != '0' || (puVar11 == (undefined1 *)0x0)))) {
          puVar11 = &stack0x00000000 + -(int)local_240;
          *(char *)local_240 = '0';
          pwVar12 = local_240;
        }
      }
      local_240 = pwVar12;
      if (local_210 == 0) {
        if (((uint)puVar14 & 0x40) != 0) {
          if (((uint)puVar14 & 0x100) == 0) {
            if (((uint)puVar14 & 1) == 0) {
              if (((uint)puVar14 & 2) == 0) goto LAB_10008b79;
              local_246 = ' ';
            }
            else {
              local_246 = '+';
            }
          }
          else {
            local_246 = '-';
          }
          local_224 = 1;
        }
LAB_10008b79:
        iVar9 = (local_228 - (int)puVar11) - local_224;
        local_230 = CONCAT44(local_230._4_4_,iVar9);
        if (((uint)puVar14 & 0xc) == 0) {
          write_multi_char(0x20,iVar9,param_1,&local_234);
        }
        write_string(&local_246,local_224,param_1,&local_234);
        if ((((uint)puVar14 & 8) != 0) && (((uint)puVar14 & 4) == 0)) {
          write_multi_char(0x30,(uint)local_230,param_1,&local_234);
        }
        if ((local_220 == 0) || ((int)puVar11 < 1)) {
          write_string((char *)local_240,(int)puVar11,param_1,&local_234);
        }
        else {
          local_23c = CONCAT44(local_23c._4_4_,puVar11 + -1);
          pwVar12 = local_240;
          do {
            wVar3 = *pwVar12;
            pwVar12 = pwVar12 + 1;
            iVar9 = _wctomb(local_244,wVar3);
            if (iVar9 < 1) break;
            write_string(local_244,iVar9,param_1,&local_234);
            iVar9 = (uint)local_23c;
            local_23c = CONCAT44(local_23c._4_4_,(uint)local_23c + -1);
          } while (iVar9 != 0);
        }
        if (((uint)puVar14 & 4) != 0) {
          write_multi_char(0x20,(uint)local_230,param_1,&local_234);
        }
      }
    }
    bVar10 = *param_2;
    pbVar2 = param_2;
  } while( true );
}



/* ==== FUN_10008ce1 @ 10008ce1 ==== 
 * signature: undefined __fastcall FUN_10008ce1(int param_1, int param_2)
 * body: 10008ce1-10008ce3
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_10008ce1(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  uint *puVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte *in_EAX;
  byte *pbVar11;
  undefined2 uVar16;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar23;
  int iVar20;
  byte bVar24;
  char *pcVar22;
  byte bVar26;
  char *unaff_EBX;
  byte *pbVar25;
  byte *unaff_ESI;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined3 uVar15;
  uint uVar21;
  
  LOCK();
  bVar24 = *in_EAX;
  *in_EAX = (byte)in_EAX;
  uVar15 = (undefined3)((uint)in_EAX >> 8);
  pbVar11 = (byte *)CONCAT31(uVar15,bVar24);
  UNLOCK();
  *(char *)(param_2 + -0x7a) = *(char *)(param_2 + -0x7a) + (char)unaff_EBX;
  bVar19 = *pbVar11;
  bVar18 = (byte)param_2;
  *pbVar11 = *pbVar11 + bVar18;
  LOCK();
  bVar10 = *pbVar11;
  *pbVar11 = bVar24;
  pbVar11 = (byte *)CONCAT31(uVar15,bVar10);
  UNLOCK();
  bVar24 = *unaff_ESI;
  bVar17 = (byte)((uint)param_1 >> 8);
  bVar1 = *unaff_ESI;
  *unaff_ESI = bVar1 + bVar17 + CARRY1(bVar19,bVar18);
  LOCK();
  bVar9 = *pbVar11;
  *pbVar11 = bVar10;
  UNLOCK();
  *(char *)CONCAT31(uVar15,bVar9) =
       *(char *)CONCAT31(uVar15,bVar9) + bVar9 +
       (CARRY1(bVar24,bVar17) || CARRY1(bVar1 + bVar17,CARRY1(bVar19,bVar18)));
  iVar20 = CONCAT31(uVar15,bVar9 + 0x3c);
  *(int *)(&stack0x00000004 + iVar20) = *(int *)(&stack0x00000004 + iVar20) + iVar20;
  bVar9 = bVar9 + 0x52;
  iVar20 = param_2 + *(int *)(CONCAT31(uVar15,bVar9) + 0x10008685);
  uVar16 = (undefined2)((uint)in_EAX >> 0x10);
  bVar10 = bVar9 % 0x86;
  pcVar22 = (char *)CONCAT31((int3)(CONCAT22(uVar16,CONCAT11(bVar9 / 0x86,bVar9)) >> 8),bVar10);
  bVar18 = (byte)iVar20;
  *pcVar22 = *pcVar22 + bVar18;
  bVar9 = bVar10 / 0x86;
  uVar15 = (undefined3)(CONCAT22(uVar16,CONCAT11(bVar9,bVar10)) >> 8);
  pbVar11 = (byte *)CONCAT31(uVar15,bVar10 % 0x86);
  bVar24 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar18;
  LOCK();
  bVar19 = *pbVar11;
  *pbVar11 = bVar10 % 0x86;
  pbVar11 = (byte *)CONCAT31(uVar15,bVar19);
  UNLOCK();
  bVar10 = *pbVar11;
  bVar26 = (byte)((uint)unaff_EBX >> 8);
  bVar1 = *pbVar11 + bVar26;
  *pbVar11 = bVar1 + CARRY1(bVar24,bVar18);
  *pbVar11 = bVar19;
  bVar23 = (byte)((uint)iVar20 >> 8);
  *(char *)(iVar20 + -0x79) =
       *(char *)(iVar20 + -0x79) + bVar23 +
       (CARRY1(bVar10,bVar26) || CARRY1(bVar1,CARRY1(bVar24,bVar18)));
  bVar24 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar18;
  LOCK();
  cVar2 = *unaff_EBX;
  *unaff_EBX = (char)unaff_EBX;
  puVar12 = (undefined4 *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar2);
  UNLOCK();
  bVar27 = CARRY1(bVar23,bVar19) || CARRY1(bVar23 + bVar19,CARRY1(bVar24,bVar18));
  bVar10 = bVar23 + bVar19 + CARRY1(bVar24,bVar18);
  LOCK();
  puVar4 = (undefined1 *)*puVar12;
  *puVar12 = puVar12;
  UNLOCK();
  bVar28 = CARRY1(bVar9,bVar19) || CARRY1(bVar9 + bVar19,bVar27);
  LOCK();
  uVar3 = *puVar4;
  *puVar4 = (char)puVar4;
  puVar13 = (undefined4 *)CONCAT31((int3)((uint)puVar4 >> 8),uVar3);
  UNLOCK();
  bVar24 = bVar10 + bVar19;
  bVar29 = CARRY1(bVar10,bVar19) || CARRY1(bVar24,bVar28);
  bVar24 = bVar24 + bVar28;
  pbVar11 = (byte *)CONCAT22((short)((uint)iVar20 >> 0x10),CONCAT11(bVar24,bVar18));
  LOCK();
  puVar12 = (undefined4 *)*puVar13;
  *puVar13 = puVar13;
  UNLOCK();
  bVar28 = CARRY1(bVar19,bVar17) || CARRY1(bVar19 + bVar17,bVar29);
  bVar10 = bVar19 + bVar17 + bVar29;
  pbVar25 = (byte *)CONCAT31((int3)(CONCAT22(uVar16,CONCAT11(bVar9 + bVar19 + bVar27,bVar19)) >> 8),
                             bVar10);
  LOCK();
  puVar13 = (undefined4 *)*puVar12;
  *puVar12 = puVar12;
  UNLOCK();
  bVar27 = CARRY1(*pbVar25,bVar10) || CARRY1(*pbVar25 + bVar10,bVar28);
  *pbVar25 = *pbVar25 + bVar10 + bVar28;
  *(char *)puVar13 = (char)puVar13;
  bVar28 = CARRY1(*pbVar25,bVar24) || CARRY1(*pbVar25 + bVar24,bVar27);
  *pbVar25 = *pbVar25 + bVar24 + bVar27;
  *(char *)puVar13 = (char)puVar13;
  bVar24 = *pbVar11;
  bVar10 = (byte)param_1;
  bVar19 = *pbVar11;
  *pbVar11 = bVar19 + bVar10 + bVar28;
  LOCK();
  puVar5 = (uint *)*puVar13;
  *puVar13 = puVar13;
  UNLOCK();
  *(byte *)(puVar5 + param_1 + -0x1dda7c00) =
       (byte)puVar5[param_1 + -0x1dda7c00] + bVar10 +
       (CARRY1(bVar24,bVar10) || CARRY1(bVar19 + bVar10,bVar28));
  *(byte *)puVar5 = (byte)*puVar5 + bVar18;
  bVar10 = bVar10 ^ (byte)*(undefined4 *)(pbVar25 + 0x10001000);
  *puVar5 = (uint)(pbVar11 + *puVar5);
  bVar27 = CARRY1(bVar18,(byte)*puVar5);
  bVar18 = bVar18 + (byte)*puVar5;
  uVar21 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar18);
  bVar24 = (byte)*puVar5 + bVar18;
  bVar28 = CARRY1((byte)*puVar5,bVar18) || CARRY1(bVar24,bVar27);
  *(byte *)puVar5 = bVar24 + bVar27;
  bVar24 = (byte)*puVar5 + bVar18;
  bVar27 = CARRY1((byte)*puVar5,bVar18) || CARRY1(bVar24,bVar28);
  *(byte *)puVar5 = bVar24 + bVar28;
  bVar24 = (byte)*puVar5 + bVar18;
  bVar28 = CARRY1((byte)*puVar5,bVar18) || CARRY1(bVar24,bVar27);
  *(byte *)puVar5 = bVar24 + bVar27;
  uVar7 = *puVar5;
  bVar24 = (byte)*puVar5 + bVar18;
  *(byte *)puVar5 = bVar24 + bVar28;
  *(byte *)puVar5 = (byte)*puVar5 + bVar18 + (CARRY1((byte)uVar7,bVar18) || CARRY1(bVar24,bVar28));
  uVar7 = *puVar5;
  pcVar22 = (char *)(uVar21 + *puVar5);
  uVar8 = *puVar5;
  bVar19 = (byte)pcVar22;
  bVar24 = (byte)*puVar5 + bVar19;
  *(byte *)puVar5 = bVar24 + CARRY4(uVar21,uVar7);
  *(byte *)((int)puVar5 + (int)pcVar22) =
       *(byte *)((int)puVar5 + (int)pcVar22) + (char)puVar5 +
       (CARRY1((byte)uVar8,bVar19) || CARRY1(bVar24,CARRY4(uVar21,uVar7)));
  puVar14 = puVar5 + 0x4040404;
  uVar7 = *puVar14;
  bVar24 = (byte)*puVar14 + bVar19;
  *(byte *)puVar14 = bVar24 + ((uint *)0xefefefef < puVar5);
  *(byte *)puVar14 =
       (byte)*puVar14 + bVar19 +
       (CARRY1((byte)uVar7,bVar19) || CARRY1(bVar24,(uint *)0xefefefef < puVar5));
  *(byte *)puVar14 = (byte)*puVar14 | bVar10;
  *(byte *)puVar14 = (byte)*puVar14 | bVar19;
  *puVar14 = *puVar14 | (uint)pcVar22;
  uVar7 = *puVar14;
  *(byte *)puVar14 = (byte)*puVar14 + bVar19;
  *pcVar22 = *pcVar22 + bVar10 + CARRY1((byte)uVar7,bVar19);
  cRam10100e10 = cRam10100e10 + (bVar10 | (byte)*(undefined4 *)((int)puVar14 + (int)pcVar22));
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}



/* ==== write_char @ 10008db0 ==== 
 * signature: undefined __cdecl write_char(int param_1, FILE * param_2, int * param_3)
 * body: 10008db0-10008df0
 * note: Library Function - Single Match  _write_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_char(int param_1,FILE *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2->_cnt + -1;
  param_2->_cnt = iVar1;
  if (iVar1 < 0) {
    uVar2 = __flsbuf(param_1,param_2);
  }
  else {
    *param_2->_ptr = (char)param_1;
    uVar2 = (uint)(byte)*param_2->_ptr;
    param_2->_ptr = param_2->_ptr + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== write_multi_char @ 10008e00 ==== 
 * signature: undefined __cdecl write_multi_char(int param_1, int param_2, FILE * param_3, int * param_4)
 * body: 10008e00-10008e30
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(int param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== write_string @ 10008e40 ==== 
 * signature: undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
 * body: 10008e40-10008e76
 * note: Library Function - Single Match  _write_string  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 1998 Release */

void __cdecl write_string(char *param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== get_int_arg @ 10008e80 ==== 
 * signature: undefined4 __cdecl get_int_arg(int * param_1)
 * body: 10008e80-10008e8e
 * note: Library Function - Single Match  _get_int_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_int_arg
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl get_int_arg(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== get_int64_arg @ 10008e90 ==== 
 * signature: undefined8 __cdecl get_int64_arg(int * param_1)
 * body: 10008e90-10008ea4
 * note: Library Function - Single Match  _get_int64_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_int64_arg
   
   Library: Visual Studio 1998 Release */

undefined8 __cdecl get_int64_arg(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== get_short_arg @ 10008eb0 ==== 
 * signature: undefined2 __cdecl get_short_arg(undefined4 * param_1)
 * body: 10008eb0-10008ebf
 * note: Library Function - Single Match  _get_short_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_short_arg
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl get_short_arg(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __heap_init @ 10008ec0 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 10008ec0-10008ef8
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_100164e0 = HeapCreate(1,0x1000,0);
  if (DAT_100164e0 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_100164e0);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 10008f00 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 10008f00-10008f39
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10013d20;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10013d20);
  HeapDestroy(DAT_100164e0);
  return;
}



/* ==== __ioinit @ 10008f40 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 10008f40-10009117
 * note: Library Function - Single Match  __ioinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  UINT UVar7;
  UINT UVar8;
  int iVar9;
  UINT *pUVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100164dc = 0x20;
  DAT_100163a0 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_100163a0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar7 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar7 + (int)pUVar10);
    if (0x7ff < (int)UVar7) {
      UVar7 = 0x800;
    }
    UVar8 = UVar7;
    if ((int)DAT_100164dc < (int)UVar7) {
      piVar4 = &DAT_100163a4;
      do {
        puVar1 = _malloc(0x100);
        UVar8 = DAT_100164dc;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_100164dc = DAT_100164dc + 0x20;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar4 + 0x100));
        }
        piVar4 = piVar4 + 1;
        UVar8 = UVar7;
      } while ((int)DAT_100164dc < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (((*pUVar10 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_100163a0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                   (uVar5 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar5 = uVar5 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar5 < (int)UVar8);
    }
  }
  iVar9 = 0;
  do {
    piVar4 = DAT_100163a0 + iVar9 * 2;
    if (*piVar4 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar4 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
      }
      else {
        *piVar4 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x80;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  UVar7 = SetHandleCount(DAT_100164dc);
  return UVar7;
}



/* ==== __ioterm @ 10009120 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10009120-10009141
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_100163a0;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_100164a0);
  return;
}



/* ==== __setenvp @ 10009150 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 10009150-10009234
 * note: Library Function - Single Match  __setenvp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_10013644;
  pcVar7 = DAT_10013644;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  DAT_10013c40 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10013644;
  pcVar7 = DAT_10013644;
  do {
    if (cVar1 == '\0') {
      _free(DAT_10013644);
      DAT_10013644 = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 10009240 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10009240-100092da
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10014e28,0x104);
  _DAT_10013c50 = &DAT_10014e28;
  pbVar2 = &DAT_10014e28;
  if (*DAT_10016504 != 0) {
    pbVar2 = DAT_10016504;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10013c38 = puVar1;
  _DAT_10013c34 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 100092e0 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 100092e0-100094b1
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_10013898 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10009350;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10009350:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_10009481;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_10009481:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== ___crtGetEnvironmentStringsW @ 100094c0 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsW(void)
 * body: 100094c0-100096bc
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsW
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsW(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWSTR in_EAX;
  LPWSTR pWVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  WCHAR *pWVar7;
  uint uVar9;
  LPWCH pWVar10;
  LPWSTR pWVar11;
  LPWSTR pWVar12;
  undefined4 *puVar13;
  LPWSTR pWVar14;
  int local_4;
  WCHAR *pWVar8;
  
  local_4 = 0;
  pWVar3 = (LPWSTR)0x0;
  if (DAT_10013c78 == 0) {
    in_EAX = GetEnvironmentStringsW();
    if (in_EAX == (LPWCH)0x0) {
      in_EAX = (LPWSTR)GetEnvironmentStrings();
      if (in_EAX == (LPWSTR)0x0) {
        return (LPVOID)0x0;
      }
      DAT_10013c78 = 2;
      pWVar3 = in_EAX;
    }
    else {
      DAT_10013c78 = 1;
      pWVar3 = in_EAX;
    }
  }
  if (DAT_10013c78 == 1) {
    if ((pWVar3 == (LPWSTR)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
      return (LPVOID)0x0;
    }
    WVar2 = *pWVar3;
    pWVar7 = pWVar3;
    while (WVar2 != L'\0') {
      do {
        pWVar8 = pWVar7;
        pWVar7 = pWVar8 + 1;
      } while (*pWVar7 != L'\0');
      pWVar7 = pWVar8 + 2;
      WVar2 = *pWVar7;
    }
    uVar9 = (int)pWVar7 + (2 - (int)pWVar3);
    puVar4 = _malloc(uVar9);
    if (puVar4 != (undefined4 *)0x0) {
      pWVar10 = pWVar3;
      puVar13 = puVar4;
      for (uVar6 = uVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar13 = *(undefined4 *)pWVar10;
        pWVar10 = pWVar10 + 2;
        puVar13 = puVar13 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(char *)puVar13 = (char)*pWVar10;
        pWVar10 = (LPWCH)((int)pWVar10 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      FreeEnvironmentStringsW(pWVar3);
      return puVar4;
    }
    FreeEnvironmentStringsW(pWVar3);
    return (LPVOID)0x0;
  }
  if (DAT_10013c78 == 2) {
    if ((pWVar3 == (LPWSTR)0x0) && (pWVar3 = (LPWSTR)GetEnvironmentStrings(), pWVar3 == (LPWSTR)0x0)
       ) {
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_10013670,1,(LPCSTR)pWVar11,-1,(LPWSTR)0x0,0);
      if (iVar5 == 0) {
        return (LPVOID)0x0;
      }
      uVar9 = 0xffffffff;
      local_4 = local_4 + iVar5;
      pWVar12 = pWVar11;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        WVar2 = *pWVar12;
        pWVar12 = (LPWSTR)((int)pWVar12 + 1);
      } while ((char)WVar2 != '\0');
      pWVar11 = (LPWSTR)((int)pWVar11 + ~uVar9);
      cVar1 = (char)*pWVar11;
    }
    in_EAX = _malloc((local_4 + 1) * 2);
    if (in_EAX == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)pWVar3);
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = in_EAX;
    pWVar12 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_10013670,1,(LPCSTR)pWVar12,-1,pWVar11,
                                  (local_4 + 1) - ((int)pWVar11 - (int)in_EAX >> 1));
      if (iVar5 == 0) {
        _free(in_EAX);
        FreeEnvironmentStringsA((LPCH)pWVar3);
        return (LPVOID)0x0;
      }
      uVar9 = 0xffffffff;
      pWVar14 = pWVar12;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        WVar2 = *pWVar14;
        pWVar14 = (LPWSTR)((int)pWVar14 + 1);
      } while ((char)WVar2 != '\0');
      pWVar12 = (LPWSTR)((int)pWVar12 + ~uVar9);
      iVar5 = FUN_1000b590(pWVar11);
      pWVar11 = pWVar11 + iVar5 + 1;
      cVar1 = (char)*pWVar12;
    }
    *pWVar11 = L'\0';
    FreeEnvironmentStringsA((LPCH)pWVar3);
  }
  return in_EAX;
}



/* ==== ___crtGetEnvironmentStringsA @ 100096c0 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 100096c0-1000984b
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar6;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  char *pcVar7;
  WCHAR *pWVar9;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_10013c7c == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_10013c7c = 2;
    }
    else {
      DAT_10013c7c = 1;
    }
  }
  if (DAT_10013c7c != 1) {
    if (DAT_10013c7c != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 != (CHAR *)0x0) {
      pCVar11 = pCVar5;
      pCVar12 = pCVar3;
      for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar5);
      return pCVar3;
    }
    FreeEnvironmentStringsA(pCVar5);
    return (LPVOID)0x0;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
    if (iVar10 == 0) {
      _free(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
    return lpMultiByteStr;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return (LPVOID)0x0;
}



/* ==== FUN_10009850 @ 10009850 ==== 
 * signature: undefined4 __cdecl FUN_10009850(int param_1)
 * body: 10009850-10009879
 */

undefined4 __cdecl FUN_10009850(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_10013650;
      DAT_10013650 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_10013650;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_1000987a @ 1000987a ==== 
 * signature: undefined FUN_1000987a(void)
 * body: 1000987a-1000987a
 */

void FUN_1000987a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000987b @ 1000987b ==== 
 * signature: undefined FUN_1000987b(void)
 * body: 1000987b-1000987b
 */

void FUN_1000987b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000987c @ 1000987c ==== 
 * signature: undefined FUN_1000987c(void)
 * body: 1000987c-1000987c
 */

void FUN_1000987c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000987d @ 1000987d ==== 
 * signature: undefined FUN_1000987d(void)
 * body: 1000987d-1000987d
 */

void FUN_1000987d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000987e @ 1000987e ==== 
 * signature: undefined FUN_1000987e(void)
 * body: 1000987e-1000987e
 */

void FUN_1000987e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000987f @ 1000987f ==== 
 * signature: undefined FUN_1000987f(void)
 * body: 1000987f-1000987f
 */

void FUN_1000987f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009880 @ 10009880 ==== 
 * signature: undefined __cdecl FUN_10009880(undefined4 param_1)
 * body: 10009880-10009889
 */

void __cdecl FUN_10009880(undefined4 param_1)

{
  DAT_10013654 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10009890 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10009890-100098cc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10013650 == 1) || ((DAT_10013650 == 0 && (DAT_10013654 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10013d10 != (code *)0x0) {
      (*DAT_10013d10)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 100098d0 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 100098d0-10009ac5
 * note: Library Function - Single Match  __NMSG_WRITE  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_10013c80;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10013d10);
  if ((&DAT_10013c80)[iVar4 * 2] == param_1) {
    if ((DAT_10013650 == 1) || ((DAT_10013650 == 0 && (DAT_10013654 == 1)))) {
      if ((DAT_100163a0 == 0) ||
         (hFile = *(HANDLE *)(DAT_100163a0 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x10013c84);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x10013c84);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_10009ad0 @ 10009ad0 ==== 
 * signature: undefined4 __cdecl FUN_10009ad0(int param_1)
 * body: 10009ad0-10009aff
 */

undefined4 __cdecl FUN_10009ad0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_10013c80;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_10013d10);
  if ((&DAT_10013c80)[iVar1 * 2] == param_1) {
    return *(undefined4 *)(iVar1 * 8 + 0x10013c84);
  }
  return 0;
}



/* ==== FUN_10009b00 @ 10009b00 ==== 
 * signature: undefined FUN_10009b00(void)
 * body: 10009b00-10009cb3
 */

BOOL FUN_10009b00(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6
                 )

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  size_t _Size;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL BStack_4;
  
  BStack_4 = in_EAX;
  if (DAT_10013d14 == 0) {
    BStack_4 = GetStringTypeW(1,L"",1,(LPWORD)&BStack_4);
    if (BStack_4 == 0) {
      BStack_4 = GetStringTypeA(0,1,(LPCSTR)&DAT_100135e4,1,(LPWORD)&BStack_4);
      if (BStack_4 == 0) {
        return 0;
      }
      DAT_10013d14 = 2;
    }
    else {
      DAT_10013d14 = 1;
    }
  }
  if (DAT_10013d14 != 1) {
    if (DAT_10013d14 == 2) {
      lpCharType = (LPWORD)0x0;
      BStack_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_10013670;
      }
      _Size = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                 );
      if (_Size == 0) {
        return 0;
      }
      lpMultiByteStr = _calloc(1,_Size);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((iVar3 != 0) && (lpCharType = _malloc(_Size * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_10013660;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        BStack_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,_Size,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          BStack_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      _free(lpMultiByteStr);
      _free(lpCharType);
    }
    return BStack_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== FUN_10009cb4 @ 10009cb4 ==== 
 * signature: undefined FUN_10009cb4(void)
 * body: 10009cb4-10009cb4
 */

void FUN_10009cb4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cb5 @ 10009cb5 ==== 
 * signature: undefined FUN_10009cb5(void)
 * body: 10009cb5-10009cb5
 */

void FUN_10009cb5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cb6 @ 10009cb6 ==== 
 * signature: undefined FUN_10009cb6(void)
 * body: 10009cb6-10009cb6
 */

void FUN_10009cb6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cb7 @ 10009cb7 ==== 
 * signature: undefined FUN_10009cb7(void)
 * body: 10009cb7-10009cb7
 */

void FUN_10009cb7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cb8 @ 10009cb8 ==== 
 * signature: undefined FUN_10009cb8(void)
 * body: 10009cb8-10009cb8
 */

void FUN_10009cb8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cb9 @ 10009cb9 ==== 
 * signature: undefined FUN_10009cb9(void)
 * body: 10009cb9-10009cb9
 */

void FUN_10009cb9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cba @ 10009cba ==== 
 * signature: undefined FUN_10009cba(void)
 * body: 10009cba-10009cba
 */

void FUN_10009cba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cbb @ 10009cbb ==== 
 * signature: undefined FUN_10009cbb(void)
 * body: 10009cbb-10009cbb
 */

void FUN_10009cbb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cbc @ 10009cbc ==== 
 * signature: undefined FUN_10009cbc(void)
 * body: 10009cbc-10009cbc
 */

void FUN_10009cbc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cbd @ 10009cbd ==== 
 * signature: undefined FUN_10009cbd(void)
 * body: 10009cbd-10009cbd
 */

void FUN_10009cbd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cbe @ 10009cbe ==== 
 * signature: undefined FUN_10009cbe(void)
 * body: 10009cbe-10009cbe
 */

void FUN_10009cbe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009cbf @ 10009cbf ==== 
 * signature: undefined FUN_10009cbf(void)
 * body: 10009cbf-10009cbf
 */

void FUN_10009cbf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtGetStringTypeA @ 10009cc0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 10009cc0-10009de2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  size_t _Size;
  int cchSrc;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar2 = DAT_10013d18;
  if (DAT_10013d18 == 0) {
    BVar1 = GetStringTypeA(0,1,(LPCSTR)&DAT_100135e4,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
  }
  DAT_10013d18 = iVar2;
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10013670;
      }
      _Size = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar2 = BVar1;
      if (((_Size != 0) && (lpWideCharStr = _calloc(2,_Size), lpWideCharStr != (LPCWSTR)0x0)) &&
         (cchSrc = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                       lpWideCharStr,_Size), cchSrc != 0)) {
        iVar2 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,cchSrc,(LPWORD)_CchSrc);
      }
      _free(lpWideCharStr);
    }
    return iVar2;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10013660;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_10009df0 @ 10009df0 ==== 
 * signature: undefined4 __stdcall FUN_10009df0(void)
 * body: 10009df0-10009df5
 */

undefined4 FUN_10009df0(void)

{
  return DAT_1001453c;
}



/* ==== FUN_10009df6 @ 10009df6 ==== 
 * signature: undefined FUN_10009df6(void)
 * body: 10009df6-10009df6
 */

void FUN_10009df6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009df7 @ 10009df7 ==== 
 * signature: undefined FUN_10009df7(void)
 * body: 10009df7-10009df7
 */

void FUN_10009df7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009df8 @ 10009df8 ==== 
 * signature: undefined FUN_10009df8(void)
 * body: 10009df8-10009df8
 */

void FUN_10009df8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009df9 @ 10009df9 ==== 
 * signature: undefined FUN_10009df9(void)
 * body: 10009df9-10009df9
 */

void FUN_10009df9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dfa @ 10009dfa ==== 
 * signature: undefined FUN_10009dfa(void)
 * body: 10009dfa-10009dfa
 */

void FUN_10009dfa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dfb @ 10009dfb ==== 
 * signature: undefined FUN_10009dfb(void)
 * body: 10009dfb-10009dfb
 */

void FUN_10009dfb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dfc @ 10009dfc ==== 
 * signature: undefined FUN_10009dfc(void)
 * body: 10009dfc-10009dfc
 */

void FUN_10009dfc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dfd @ 10009dfd ==== 
 * signature: undefined FUN_10009dfd(void)
 * body: 10009dfd-10009dfd
 */

void FUN_10009dfd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dfe @ 10009dfe ==== 
 * signature: undefined FUN_10009dfe(void)
 * body: 10009dfe-10009dfe
 */

void FUN_10009dfe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dff @ 10009dff ==== 
 * signature: undefined FUN_10009dff(void)
 * body: 10009dff-10009dff
 */

void FUN_10009dff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009e00 @ 10009e00 ==== 
 * signature: undefined FUN_10009e00(void)
 * body: 10009e00-10009e1e
 */

undefined4 FUN_10009e00(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_1001453c = uVar1;
    return 1;
  }
  return 0;
}



/* ==== FUN_10009e1f @ 10009e1f ==== 
 * signature: undefined FUN_10009e1f(void)
 * body: 10009e1f-10009e1f
 */

void FUN_10009e1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___sbh_new_region @ 10009e20 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 10009e20-10009f8f
 * note: Library Function - Single Match  ___sbh_new_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_10014530 == 0) {
    lpMem = &PTR_LOOP_10013d20;
  }
  else {
    lpMem = HeapAlloc(DAT_100164e0,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10013d20) {
        if (PTR_LOOP_10013d20 == (undefined *)0x0) {
          PTR_LOOP_10013d20 = (undefined *)&PTR_LOOP_10013d20;
        }
        if (PTR_LOOP_10013d24 == (undefined *)0x0) {
          PTR_LOOP_10013d24 = (undefined *)&PTR_LOOP_10013d20;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10013d20;
        lpMem[1] = PTR_LOOP_10013d24;
        PTR_LOOP_10013d24 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_10013d20) {
    HeapFree(DAT_100164e0,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 10009f90 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 10009f90-10009fed
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_10014534 == param_1) {
    PTR_LOOP_10014534 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10013d20) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_100164e0,0,param_1);
    return;
  }
  DAT_10014530 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 10009ff0 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 10009ff0-1000a0c6
 * note: Library Function - Single Match  ___sbh_decommit_pages  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_10013d24;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_10014538 = DAT_10014538 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_10013d24) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 1000a0d0 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 1000a0d0-1000a120
 * note: Library Function - Single Match  ___sbh_find_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_10013d20;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_10013d20) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 1000a130 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 1000a130-1000a175
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - *(int *)(param_1 + 0x810) >> 0xc) + param_1;
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_10014538 = DAT_10014538 + 1, DAT_10014538 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 1000a180 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 1000a180-1000a3fa
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  int *piVar12;
  undefined *puVar13;
  
  piVar12 = (int *)PTR_LOOP_10014534;
  do {
    cVar8 = (char)param_1;
    if (piVar12[0x204] != 0) {
      iVar10 = piVar12[2];
      if (iVar10 < 0x400) {
        iVar9 = iVar10 << 0xc;
        do {
          bVar2 = *(byte *)((int)piVar12 + iVar10 + 0x10);
          if (((param_1 <= bVar2) && (bVar2 != 0xff)) &&
             (param_1 < *(byte *)((int)piVar12 + iVar10 + 0x410))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar12[0x204] + iVar9),(uint)bVar2,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar1 = (char *)((int)piVar12 + iVar10 + 0x10);
              PTR_LOOP_10014534 = (undefined *)piVar12;
              *pcVar1 = *pcVar1 - cVar8;
              piVar12[2] = iVar10;
              return puVar6;
            }
            *(char *)((int)piVar12 + iVar10 + 0x410) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar10 = iVar10 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar10 = 0;
      iVar9 = 0;
      if (0 < piVar12[2]) {
        do {
          bVar2 = *(byte *)((int)piVar12 + iVar9 + 0x10);
          if (((param_1 <= bVar2) && (bVar2 != 0xff)) &&
             (param_1 < *(byte *)((int)piVar12 + iVar9 + 0x410))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar12[0x204] + iVar10),(uint)bVar2,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar1 = (char *)((int)piVar12 + iVar9 + 0x10);
              PTR_LOOP_10014534 = (undefined *)piVar12;
              *pcVar1 = *pcVar1 - cVar8;
              piVar12[2] = iVar9;
              return puVar6;
            }
            *(char *)((int)piVar12 + iVar9 + 0x410) = cVar8;
          }
          iVar10 = iVar10 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar12[2]);
      }
    }
    piVar12 = (int *)*piVar12;
  } while ((int *)PTR_LOOP_10014534 != piVar12);
  ppuVar11 = &PTR_LOOP_10013d20;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_10013d20) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_10014534 = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar3 = ppuVar11[3];
  puVar6 = puVar3 + 0x10;
  puVar5 = puVar3;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar4 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (*(char *)((int)ppuVar11 + (int)puVar4) == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar3 * 0x1000,((int)puVar13 - (int)puVar3) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar3 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar12 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar12 = (int)(piVar12 + 2);
    piVar12[1] = 0xf0;
    *(undefined1 *)(piVar12 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar12 = piVar12 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && (*(char *)((int)ppuVar11 + (int)(puVar13 + 0x10)) != -1));
      puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_10014534 = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  *(char *)((int)ppuVar11 + (int)(puVar6 + 0x10)) =
       *(char *)((int)ppuVar11 + (int)(puVar6 + 0x10)) - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 1000a400 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 1000a400-1000a57b
 * note: Library Function - Single Match  ___sbh_alloc_block_from_page  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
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
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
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
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}



/* ==== ___sbh_resize_block @ 1000a580 ==== 
 * signature: undefined4 __cdecl ___sbh_resize_block(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 1000a580-1000a647
 * note: Library Function - Single Match  ___sbh_resize_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___sbh_resize_block(int param_1,int *param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar4 = 0;
  bVar2 = *param_3;
  uVar7 = (uint)bVar2;
  bVar6 = (byte)param_4;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar9 = param_3 + param_4, pbVar9 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar9 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar9) {
        *param_3 = bVar6;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar9)) {
          if (pbVar9 < param_2 + 0x3e) {
            iVar5 = 0;
            *param_2 = (int)pbVar9;
            bVar3 = *pbVar9;
            while (bVar3 == 0) {
              iVar5 = iVar5 + 1;
              pbVar9 = pbVar9 + 1;
              bVar3 = *pbVar9;
            }
            param_2[1] = iVar5;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
        *pcVar1 = *pcVar1 + (bVar2 - bVar6);
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  *param_3 = bVar6;
  pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
  *pcVar1 = *pcVar1 + (bVar2 - bVar6);
  *(undefined1 *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x410 + param_1) = 0xf1;
  return 1;
}



/* ==== ___sbh_heap_check @ 1000a650 ==== 
 * signature: uint __stdcall ___sbh_heap_check(void)
 * body: 1000a650-1000a81b
 * note: Library Function - Single Match  ___sbh_heap_check  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_heap_check
   
   Library: Visual Studio 1998 Release */

uint ___sbh_heap_check(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined **local_1c;
  undefined *local_18;
  int local_14;
  uint local_8;
  int local_4;
  
  local_4 = 0;
  local_1c = &PTR_LOOP_10013d20;
  do {
    if ((undefined **)PTR_LOOP_10014534 == local_1c) {
      local_4 = local_4 + 1;
    }
    puVar6 = (uint *)local_1c[0x204];
    if (puVar6 != (uint *)0x0) {
      local_18 = (undefined *)0x0;
      local_14 = 0;
      do {
        if (*(byte *)((int)local_1c + (int)(local_18 + 0x10)) == 0xff) {
          if ((local_14 == 0) && (local_1c[3] != local_18)) {
            return 0xffffffff;
          }
          local_14 = local_14 + 1;
        }
        else {
          if (puVar6 + 0x3e <= (uint *)*puVar6) {
            return 0xfffffffe;
          }
          if ((char)puVar6[0x3e] != -1) {
            return 0xfffffffd;
          }
          iVar5 = 0;
          iVar8 = 0;
          iVar7 = 0;
          local_8 = 0;
          do {
            if ((iVar5 - *puVar6) + (int)puVar6 == -8) {
              iVar8 = iVar8 + 1;
            }
            bVar2 = *(byte *)((int)puVar6 + iVar5 + 8);
            if (bVar2 == 0) {
              iVar7 = iVar7 + 1;
              iVar5 = iVar5 + 1;
              local_8 = local_8 + 1;
            }
            else {
              if ((int)(uint)*(byte *)((int)local_1c + (int)(local_18 + 0x410)) <= iVar7) {
                return 0xfffffffc;
              }
              if (iVar8 == 1) {
                if (iVar7 < (int)puVar6[1]) {
                  return 0xfffffffb;
                }
                iVar8 = 2;
              }
              iVar7 = 0;
              iVar1 = (uint)bVar2 + iVar5;
              iVar4 = iVar5;
              while (iVar5 = iVar4 + 1, iVar5 < iVar1) {
                iVar3 = iVar4 + 9;
                iVar4 = iVar5;
                if (*(char *)((int)puVar6 + iVar3) != '\0') {
                  return 0xfffffffa;
                }
              }
            }
          } while (iVar5 < 0xf0);
          if (*(byte *)((int)local_1c + (int)(local_18 + 0x10)) != local_8) {
            return 0xfffffff9;
          }
          if (iVar8 == 0) {
            return 0xfffffff8;
          }
        }
        puVar6 = puVar6 + 0x400;
        local_18 = local_18 + 1;
      } while ((int)local_18 < 0x400);
    }
    local_1c = (undefined **)*local_1c;
    if (local_1c == &PTR_LOOP_10013d20) {
      return -(uint)(local_4 == 0) & 0xfffffff7;
    }
  } while( true );
}



/* ==== FUN_1000a820 @ 1000a820 ==== 
 * signature: undefined4 __cdecl FUN_1000a820(undefined4 param_1)
 * body: 1000a820-1000a82f
 */

undefined4 __cdecl FUN_1000a820(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_10014f2c;
  DAT_10014f2c = param_1;
  return uVar1;
}



/* ==== FUN_1000a830 @ 1000a830 ==== 
 * signature: undefined FUN_1000a830(void)
 * body: 1000a830-1000a835
 */

undefined4 FUN_1000a830(void)

{
  return DAT_10014f2c;
}



/* ==== FUN_1000a836 @ 1000a836 ==== 
 * signature: undefined FUN_1000a836(void)
 * body: 1000a836-1000a836
 */

void FUN_1000a836(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a837 @ 1000a837 ==== 
 * signature: undefined FUN_1000a837(void)
 * body: 1000a837-1000a837
 */

void FUN_1000a837(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a838 @ 1000a838 ==== 
 * signature: undefined FUN_1000a838(void)
 * body: 1000a838-1000a838
 */

void FUN_1000a838(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a839 @ 1000a839 ==== 
 * signature: undefined FUN_1000a839(void)
 * body: 1000a839-1000a839
 */

void FUN_1000a839(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a83a @ 1000a83a ==== 
 * signature: undefined FUN_1000a83a(void)
 * body: 1000a83a-1000a83a
 */

void FUN_1000a83a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a83b @ 1000a83b ==== 
 * signature: undefined FUN_1000a83b(void)
 * body: 1000a83b-1000a83b
 */

void FUN_1000a83b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a83c @ 1000a83c ==== 
 * signature: undefined FUN_1000a83c(void)
 * body: 1000a83c-1000a83c
 */

void FUN_1000a83c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a83d @ 1000a83d ==== 
 * signature: undefined FUN_1000a83d(void)
 * body: 1000a83d-1000a83d
 */

void FUN_1000a83d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a83e @ 1000a83e ==== 
 * signature: undefined FUN_1000a83e(void)
 * body: 1000a83e-1000a83e
 */

void FUN_1000a83e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000a83f @ 1000a83f ==== 
 * signature: undefined FUN_1000a83f(void)
 * body: 1000a83f-1000a83f
 */

void FUN_1000a83f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 1000a840 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000a840-1000a860
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_10014f2c != (code *)0x0) {
    iVar1 = (*DAT_10014f2c)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== _strrchr @ 1000a870 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 1000a870-1000a896
 * note: Library Function - Single Match  _strrchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== ___tzset @ 1000a8a0 ==== 
 * signature: undefined __stdcall ___tzset(void)
 * body: 1000a8a0-1000a8b4
 * note: Library Function - Single Match  ___tzset  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 1998 Release */

void ___tzset(void)

{
  if (DAT_1001460c == 0) {
    __tzset();
    DAT_1001460c = DAT_1001460c + 1;
  }
  return;
}



/* ==== __tzset @ 1000a8c0 ==== 
 * signature: void __cdecl __tzset(void)
 * body: 1000a8c0-1000ab66
 * note: Library Function - Single Match  __tzset  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __tzset
   
   Library: Visual Studio 1998 Release */

void __cdecl __tzset(void)

{
  byte bVar1;
  byte bVar2;
  byte *_Source;
  DWORD DVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  DAT_10014f30 = 0;
  DAT_10014600 = 0xffffffff;
  DAT_100145f0 = 0xffffffff;
  _Source = (byte *)_getenv("TZ");
  if (_Source == (byte *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_10014f38);
    if (DVar3 != 0) {
      DAT_10014550 = DAT_10014f38 * 0x3c;
      DAT_10014f30 = 1;
      if (DAT_10014f7e != 0) {
        DAT_10014550 = DAT_10014550 + DAT_10014f8c * 0x3c;
      }
      if ((DAT_10014fd2 == 0) || (DAT_10014fe0 == 0)) {
        DAT_10014554 = 0;
        _DAT_10014558 = 0;
      }
      else {
        DAT_10014554 = 1;
        _DAT_10014558 = (DAT_10014fe0 - DAT_10014f8c) * 0x3c;
      }
      _wcstombs(PTR_DAT_100145e0,(wchar_t *)&DAT_10014f3c,0x40);
      _wcstombs(PTR_DAT_100145e4,(wchar_t *)&DAT_10014f90,0x40);
      PTR_DAT_100145e4[0x3f] = 0;
      PTR_DAT_100145e0[0x3f] = PTR_DAT_100145e4[0x3f];
      return;
    }
  }
  else if (*_Source != 0) {
    pbVar9 = _Source;
    pbVar8 = DAT_100145e8;
    if (DAT_100145e8 != (byte *)0x0) {
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_1000aa09:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_1000aa0e;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_1000aa09;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_1000aa0e:
      if (iVar4 == 0) {
        return;
      }
    }
    _free(DAT_100145e8);
    uVar6 = 0xffffffff;
    pbVar9 = _Source;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar1 != 0);
    DAT_100145e8 = _malloc(~uVar6);
    if (DAT_100145e8 != (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar9 = _Source;
      do {
        pbVar8 = pbVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar8 = pbVar9 + 1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar8;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar9 = pbVar8 + -uVar6;
      pbVar8 = DAT_100145e8;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar8 = pbVar8 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar8 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar8 = pbVar8 + 1;
      }
      pbVar9 = _Source + 3;
      _strncpy(PTR_DAT_100145e0,(char *)_Source,3);
      PTR_DAT_100145e0[3] = 0;
      bVar1 = *pbVar9;
      if (bVar1 == 0x2d) {
        pbVar9 = _Source + 4;
      }
      lVar5 = _atol((char *)pbVar9);
      DAT_10014550 = lVar5 * 0xe10;
      for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar9 = pbVar9 + 1) {
      }
      if (*pbVar9 == 0x3a) {
        pbVar9 = pbVar9 + 1;
        lVar5 = _atol((char *)pbVar9);
        DAT_10014550 = DAT_10014550 + lVar5 * 0x3c;
        bVar2 = *pbVar9;
        while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
          pbVar9 = pbVar9 + 1;
          bVar2 = *pbVar9;
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_10014550 = DAT_10014550 + lVar5;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_10014550 = -DAT_10014550;
      }
      DAT_10014554 = (int)(char)*pbVar9;
      if (DAT_10014554 != 0) {
        _strncpy(PTR_DAT_100145e4,(char *)pbVar9,3);
        PTR_DAT_100145e4[3] = 0;
        return;
      }
      *PTR_DAT_100145e4 = 0;
    }
  }
  return;
}



/* ==== __isindst @ 1000ab70 ==== 
 * signature: int __cdecl __isindst(tm * _Time)
 * body: 1000ab70-1000adca
 * note: Library Function - Single Match  __isindst  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 1998 Release */

int __cdecl __isindst(tm *_Time)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_10014554 == 0) {
    return 0;
  }
  uVar3 = _Time->tm_year;
  if ((DAT_100145f0 == uVar3) && (DAT_10014600 == uVar3)) goto LAB_1000ad0d;
  if (DAT_10014f30 == 0) {
    cvtdate(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = _Time->tm_year;
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_1000ad01:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_10014fd0 != 0) {
      uVar7 = (uint)DAT_10014fd6;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_10014fd4;
      uVar5 = (uint)DAT_10014fd6;
    }
    cvtdate(1,(uint)(DAT_10014fd0 == 0),uVar3,(uint)DAT_10014fd2,uVar5,uVar6,uVar7,
            (uint)DAT_10014fd8,(uint)DAT_10014fda,(uint)DAT_10014fdc,(uint)DAT_10014fde);
    if (DAT_10014f7c == 0) {
      uVar7 = (uint)DAT_10014f8a;
      uVar10 = (uint)DAT_10014f88;
      uVar9 = (uint)DAT_10014f86;
      uVar8 = (uint)DAT_10014f84;
      uVar6 = (uint)DAT_10014f80;
      uVar5 = (uint)DAT_10014f82;
      uVar3 = _Time->tm_year;
      uVar4 = (uint)DAT_10014f7e;
      goto LAB_1000ad01;
    }
    uVar7 = (uint)DAT_10014f8a;
    uVar10 = (uint)DAT_10014f88;
    uVar9 = (uint)DAT_10014f86;
    uVar8 = (uint)DAT_10014f84;
    uVar1 = (uint)DAT_10014f82;
    uVar3 = _Time->tm_year;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_10014f7e;
    iVar2 = 0;
  }
  cvtdate(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_1000ad0d:
  iVar2 = _Time->tm_yday;
  if (DAT_100145f4 < DAT_10014604) {
    if ((iVar2 < DAT_100145f4) || (DAT_10014604 < iVar2)) {
      return 0;
    }
    if ((DAT_100145f4 < iVar2) && (iVar2 < DAT_10014604)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_10014604) {
      return 1;
    }
    if (DAT_100145f4 < iVar2) {
      return 1;
    }
    if ((DAT_10014604 < iVar2) && (iVar2 < DAT_100145f4)) {
      return 0;
    }
  }
  iVar2 = ((_Time->tm_hour * 0x3c + _Time->tm_min) * 0x3c + _Time->tm_sec) * 1000;
  if (_Time->tm_yday == DAT_100145f4) {
    if (iVar2 < DAT_100145f8) {
      return 0;
    }
  }
  else if (DAT_10014608 <= iVar2) {
    return 0;
  }
  return 1;
}



/* ==== cvtdate @ 1000add0 ==== 
 * signature: undefined __cdecl cvtdate(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 1000add0-1000af5a
 * note: Library Function - Single Match  _cvtdate  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _cvtdate
   
   Library: Visual Studio 1998 Release */

void __cdecl
cvtdate(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_1001460c)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_10014644 + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + param_3 * 0x16d + -0x63db + iVar3 + 1) % 7;
    iVar1 = param_5;
    if (iVar2 < param_6) {
      iVar1 = param_5 + -1;
    }
    iVar3 = iVar3 + 1 + (iVar1 * 7 - iVar2) + param_6;
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar1 = *(int *)(&DAT_10014610 + param_4 * 4);
      }
      else {
        iVar1 = *(int *)(&DAT_10014648 + param_4 * 4);
      }
      if (iVar1 < iVar3) {
        iVar3 = iVar3 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_1001460c)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_10014644 + param_4 * 4);
    }
    iVar3 = iVar3 + param_7;
  }
  if (param_1 != 1) {
    DAT_10014604 = iVar3;
    DAT_10014608 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10 + _DAT_10014558) * 1000;
    if (DAT_10014608 < 0) {
      DAT_10014608 = DAT_10014608 + 86399999;
    }
    else if (86399999 < DAT_10014608) {
      DAT_10014608 = DAT_10014608 + -86399999;
    }
    DAT_10014600 = param_3;
    return;
  }
  DAT_100145f4 = iVar3;
  DAT_100145f0 = param_3;
  DAT_100145f8 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000;
  return;
}



/* ==== _strpbrk @ 1000af60 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000af60-1000af99
 * note: Library Function - Single Match  _strpbrk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== __write @ 1000afa0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 1000afa0-1000b1ca
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  byte bVar1;
  char cVar2;
  BOOL BVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  if ((uint)_FileHandle < DAT_100164dc) {
    local_410 = (int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
    local_40c = (_FileHandle & 0x1fU) * 8;
    bVar1 = *(byte *)(*local_410 + 4 + local_40c);
    if ((bVar1 & 1) != 0) {
      iVar5 = 0;
      local_408 = 0;
      if (_MaxCharCount == 0) {
        return 0;
      }
      if ((bVar1 & 0x20) != 0) {
        __lseek(_FileHandle,0,2);
      }
      if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
        BVar3 = WriteFile(*(HANDLE *)(local_40c + *local_410),_Buf,_MaxCharCount,&local_414,
                          (LPOVERLAPPED)0x0);
        if (BVar3 == 0) {
LAB_1000b0e5:
          local_418 = GetLastError();
        }
        else {
          local_418 = 0;
          local_408 = local_414;
        }
      }
      else {
        local_418 = 0;
        pcVar4 = _Buf;
        do {
          if (_MaxCharCount <= (uint)((int)pcVar4 - (int)_Buf)) break;
          pcVar6 = local_404;
          do {
            if (_MaxCharCount <= (uint)((int)pcVar4 - (int)_Buf)) break;
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            if (cVar2 == '\n') {
              *pcVar6 = '\r';
              iVar5 = iVar5 + 1;
              pcVar6 = pcVar6 + 1;
            }
            *pcVar6 = cVar2;
            pcVar6 = pcVar6 + 1;
          } while ((int)pcVar6 - (int)local_404 < 0x400);
          BVar3 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,
                            (int)pcVar6 - (int)local_404,&local_414,(LPOVERLAPPED)0x0);
          if (BVar3 == 0) goto LAB_1000b0e5;
          local_408 = local_408 + local_414;
        } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
      }
      if (local_408 != 0) {
        return local_408 - iVar5;
      }
      if (local_418 == 0) {
        if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*(char *)_Buf == '\x1a')) {
          return 0;
        }
        _DAT_10013c18 = 0x1c;
        _DAT_10013c1c = 0;
        return -1;
      }
      if (local_418 != 5) {
        __dosmaperr(local_418);
        return -1;
      }
      _DAT_10013c18 = 9;
      _DAT_10013c1c = local_418;
      return -1;
    }
  }
  _DAT_10013c18 = 9;
  _DAT_10013c1c = 0;
  return -1;
}



/* ==== __lseek @ 1000b1d0 ==== 
 * signature: long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
 * body: 1000b1d0-1000b28b
 * note: Library Function - Single Match  __lseek  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 1998 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  HANDLE hFile;
  DWORD DVar4;
  ulong uVar5;
  
  if ((uint)_FileHandle < DAT_100164dc) {
    piVar1 = (int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
    iVar2 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) != 0) {
      hFile = (HANDLE)__get_osfhandle(_FileHandle);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_10013c18 = 9;
        return -1;
      }
      DVar4 = SetFilePointer(hFile,_Offset,(PLONG)0x0,_Origin);
      uVar5 = 0;
      if (DVar4 == 0xffffffff) {
        uVar5 = GetLastError();
      }
      if (uVar5 != 0) {
        __dosmaperr(uVar5);
        return -1;
      }
      pbVar3 = (byte *)(*piVar1 + 4 + iVar2);
      *pbVar3 = *pbVar3 & 0xfd;
      return DVar4;
    }
  }
  _DAT_10013c18 = 9;
  _DAT_10013c1c = 0;
  return -1;
}



/* ==== __getbuf @ 1000b290 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 1000b290-1000b2da
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_10014900 = _DAT_10014900 + 1;
  pcVar1 = _malloc(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}



/* ==== __isatty @ 1000b2e0 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 1000b2e0-1000b309
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_100164dc <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 8) & 0x40;
}



/* ==== FUN_1000b310 @ 1000b310 ==== 
 * signature: undefined __stdcall FUN_1000b310(void)
 * body: 1000b310-1000b3d0
 */

void FUN_1000b310(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10016390 == 0) {
    DAT_10016390 = 0x200;
  }
  else if ((int)DAT_10016390 < 0x14) {
    DAT_10016390 = 0x14;
  }
  DAT_10015044 = _calloc(DAT_10016390,4);
  if (DAT_10015044 == (void *)0x0) {
    DAT_10016390 = 0x14;
    DAT_10015044 = _calloc(0x14,4);
    if (DAT_10015044 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10014680;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10015044 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10014690;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_100163a0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100146f0);
  return;
}



/* ==== FUN_1000b3d1 @ 1000b3d1 ==== 
 * signature: undefined FUN_1000b3d1(void)
 * body: 1000b3d1-1000b3d1
 */

void FUN_1000b3d1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3d2 @ 1000b3d2 ==== 
 * signature: undefined FUN_1000b3d2(void)
 * body: 1000b3d2-1000b3d2
 */

void FUN_1000b3d2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3d3 @ 1000b3d3 ==== 
 * signature: undefined FUN_1000b3d3(void)
 * body: 1000b3d3-1000b3d3
 */

void FUN_1000b3d3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3d4 @ 1000b3d4 ==== 
 * signature: undefined FUN_1000b3d4(void)
 * body: 1000b3d4-1000b3d4
 */

void FUN_1000b3d4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3d5 @ 1000b3d5 ==== 
 * signature: undefined FUN_1000b3d5(void)
 * body: 1000b3d5-1000b3d5
 */

void FUN_1000b3d5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3d6 @ 1000b3d6 ==== 
 * signature: undefined FUN_1000b3d6(void)
 * body: 1000b3d6-1000b3d6
 */

void FUN_1000b3d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3d7 @ 1000b3d7 ==== 
 * signature: undefined FUN_1000b3d7(void)
 * body: 1000b3d7-1000b3d7
 */

void FUN_1000b3d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3d8 @ 1000b3d8 ==== 
 * signature: undefined FUN_1000b3d8(void)
 * body: 1000b3d8-1000b3d8
 */

void FUN_1000b3d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3d9 @ 1000b3d9 ==== 
 * signature: undefined FUN_1000b3d9(void)
 * body: 1000b3d9-1000b3d9
 */

void FUN_1000b3d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3da @ 1000b3da ==== 
 * signature: undefined FUN_1000b3da(void)
 * body: 1000b3da-1000b3da
 */

void FUN_1000b3da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3db @ 1000b3db ==== 
 * signature: undefined FUN_1000b3db(void)
 * body: 1000b3db-1000b3db
 */

void FUN_1000b3db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3dc @ 1000b3dc ==== 
 * signature: undefined FUN_1000b3dc(void)
 * body: 1000b3dc-1000b3dc
 */

void FUN_1000b3dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3dd @ 1000b3dd ==== 
 * signature: undefined FUN_1000b3dd(void)
 * body: 1000b3dd-1000b3dd
 */

void FUN_1000b3dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3de @ 1000b3de ==== 
 * signature: undefined FUN_1000b3de(void)
 * body: 1000b3de-1000b3de
 */

void FUN_1000b3de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3df @ 1000b3df ==== 
 * signature: undefined FUN_1000b3df(void)
 * body: 1000b3df-1000b3df
 */

void FUN_1000b3df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3e0 @ 1000b3e0 ==== 
 * signature: undefined FUN_1000b3e0(void)
 * body: 1000b3e0-1000b3f3
 */

void FUN_1000b3e0(void)

{
  FUN_1000c170();
  if (DAT_10013c58 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== FUN_1000b3f4 @ 1000b3f4 ==== 
 * signature: undefined FUN_1000b3f4(void)
 * body: 1000b3f4-1000b3f4
 */

void FUN_1000b3f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3f5 @ 1000b3f5 ==== 
 * signature: undefined FUN_1000b3f5(void)
 * body: 1000b3f5-1000b3f5
 */

void FUN_1000b3f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3f6 @ 1000b3f6 ==== 
 * signature: undefined FUN_1000b3f6(void)
 * body: 1000b3f6-1000b3f6
 */

void FUN_1000b3f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3f7 @ 1000b3f7 ==== 
 * signature: undefined FUN_1000b3f7(void)
 * body: 1000b3f7-1000b3f7
 */

void FUN_1000b3f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3f8 @ 1000b3f8 ==== 
 * signature: undefined FUN_1000b3f8(void)
 * body: 1000b3f8-1000b3f8
 */

void FUN_1000b3f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3f9 @ 1000b3f9 ==== 
 * signature: undefined FUN_1000b3f9(void)
 * body: 1000b3f9-1000b3f9
 */

void FUN_1000b3f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3fa @ 1000b3fa ==== 
 * signature: undefined FUN_1000b3fa(void)
 * body: 1000b3fa-1000b3fa
 */

void FUN_1000b3fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3fb @ 1000b3fb ==== 
 * signature: undefined FUN_1000b3fb(void)
 * body: 1000b3fb-1000b3fb
 */

void FUN_1000b3fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3fc @ 1000b3fc ==== 
 * signature: undefined FUN_1000b3fc(void)
 * body: 1000b3fc-1000b3fc
 */

void FUN_1000b3fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3fd @ 1000b3fd ==== 
 * signature: undefined FUN_1000b3fd(void)
 * body: 1000b3fd-1000b3fd
 */

void FUN_1000b3fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3fe @ 1000b3fe ==== 
 * signature: undefined FUN_1000b3fe(void)
 * body: 1000b3fe-1000b3fe
 */

void FUN_1000b3fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b3ff @ 1000b3ff ==== 
 * signature: undefined FUN_1000b3ff(void)
 * body: 1000b3ff-1000b3ff
 */

void FUN_1000b3ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _wctomb @ 1000b400 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 1000b400-1000b491
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  BOOL local_4;
  
  if (_MbCh == (char *)0x0) {
    return 0;
  }
  if (DAT_10013660 == 0) {
    if (0xff < (ushort)_WCh) {
      _DAT_10013c18 = 0x2a;
      return -1;
    }
    *_MbCh = (char)_WCh;
    return 1;
  }
  local_4 = 0;
  iVar1 = WideCharToMultiByte(DAT_10013670,0x220,&_WCh,1,_MbCh,DAT_1001388c,(LPCSTR)0x0,&local_4);
  if ((iVar1 == 0) || (local_4 != 0)) {
    _DAT_10013c18 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== __aulldiv @ 1000b4a0 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000b4a0-1000b507
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio 1998 Release */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 1000b510 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000b510-1000b584
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio 1998 Release */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_1000b590 @ 1000b590 ==== 
 * signature: int __cdecl FUN_1000b590(short * param_1)
 * body: 1000b590-1000b5a7
 */

int __cdecl FUN_1000b590(short *param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = param_1;
  do {
    psVar3 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar2 = psVar3;
  } while (sVar1 != 0);
  return ((int)psVar3 - (int)param_1 >> 1) + -1;
}



/* ==== ___crtMessageBoxA @ 1000b5b0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000b5b0-1000b641
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10014920 != (FARPROC)0x0) {
LAB_1000b5ff:
    if (DAT_10014924 != (FARPROC)0x0) {
      iVar1 = (*DAT_10014924)();
    }
    if ((iVar1 != 0) && (DAT_10014928 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10014928)(iVar1);
    }
    iVar1 = (*DAT_10014920)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10014920 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10014920 != (FARPROC)0x0) {
      DAT_10014924 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10014928 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000b5ff;
    }
  }
  return 0;
}



/* ==== FID_conflict:_memcpy @ 1000b650 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000b650-1000b686;1000b698-1000b6aa;1000b6ac-1000b6b8;1000b6c8-1000b6ec
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_1000b719_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000b719_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000b719_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_1000b719_caseD_1;
      case 2:
        goto switchD_1000b719_caseD_2;
      case 3:
        goto switchD_1000b719_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_1000b680_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000b680_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000b680_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_1000b680_caseD_1;
    case 2:
      goto switchD_1000b680_caseD_2;
    case 3:
      goto switchD_1000b680_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000b6b9 @ 1000b6b9 ==== 
 * signature: undefined4 __stdcall FUN_1000b6b9(void)
 * body: 1000b6b9-1000b6c6
 */

undefined4 FUN_1000b6b9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000b6ed @ 1000b6ed ==== 
 * signature: undefined4 __fastcall FUN_1000b6ed(int param_1)
 * body: 1000b6ed-1000b6f8
 */

undefined4 __fastcall FUN_1000b6ed(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000b6f9 @ 1000b6f9 ==== 
 * signature: undefined4 __fastcall FUN_1000b6f9(uint param_1, int param_2)
 * body: 1000b6f9-1000b71f;1000b730-1000b745;1000b758-1000b765
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000b6f9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_1000b719_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000b719_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000b719_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_1000b719_caseD_0;
    case 2:
      goto switchD_1000b719_caseD_2;
    case 3:
      goto switchD_1000b719_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000b719_caseD_0;
}



/* ==== FUN_1000b746 @ 1000b746 ==== 
 * signature: undefined4 __stdcall FUN_1000b746(void)
 * body: 1000b746-1000b757
 */

undefined4 FUN_1000b746(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000b766 @ 1000b766 ==== 
 * signature: undefined4 __fastcall FUN_1000b766(uint param_1, int param_2)
 * body: 1000b766-1000b792;1000b794-1000b79d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000b766(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== _calloc @ 1000b7a0 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 1000b7a0-1000b833
 * note: Library Function - Single Match  _calloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_1001453c < dwBytes) {
LAB_1000b7fd:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_1000b7fd;
        }
      }
      puVar3 = HeapAlloc(DAT_100164e0,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_10014540 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== _atol @ 1000b840 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 1000b840-1000b8e3
 * note: Library Function - Single Match  _atol  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 1998 Release */

long __cdecl _atol(char *_Str)

{
  uint uVar1;
  uint uVar2;
  uint _C;
  int iVar3;
  byte *pbVar4;
  
  while( true ) {
    if (DAT_1001388c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10013680 + (uint)(byte)*_Str * 2) & 8;
    }
    else {
      uVar1 = __isctype((uint)(byte)*_Str,8);
    }
    if (uVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar1 = (uint)(byte)*_Str;
  pbVar4 = (byte *)(_Str + 1);
  if ((uVar1 == 0x2d) || (_C = uVar1, uVar1 == 0x2b)) {
    _C = (uint)*pbVar4;
    pbVar4 = (byte *)(_Str + 2);
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_1001388c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10013680 + _C * 2) & 4;
    }
    else {
      uVar2 = __isctype(_C,4);
    }
    if (uVar2 == 0) break;
    iVar3 = (_C - 0x30) + iVar3 * 10;
    _C = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar1 == 0x2d) {
    return -iVar3;
  }
  return iVar3;
}



/* ==== FUN_1000b8f0 @ 1000b8f0 ==== 
 * signature: undefined __cdecl FUN_1000b8f0(char * param_1)
 * body: 1000b8f0-1000b8fd
 */

void __cdecl FUN_1000b8f0(char *param_1)

{
  _atol(param_1);
  return;
}



/* ==== FUN_1000b8fe @ 1000b8fe ==== 
 * signature: undefined FUN_1000b8fe(void)
 * body: 1000b8fe-1000b8fe
 */

void FUN_1000b8fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b8ff @ 1000b8ff ==== 
 * signature: undefined FUN_1000b8ff(void)
 * body: 1000b8ff-1000b8ff
 */

void FUN_1000b8ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __atoi64 @ 1000b900 ==== 
 * signature: longlong __cdecl __atoi64(char * _String)
 * body: 1000b900-1000b9de
 * note: Library Function - Single Match  __atoi64  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __atoi64
   
   Library: Visual Studio 1998 Release */

longlong __cdecl __atoi64(char *_String)

{
  uint uVar1;
  uint uVar2;
  uint _C;
  byte *pbVar3;
  undefined8 local_8;
  
  while( true ) {
    if (DAT_1001388c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10013680 + (uint)(byte)*_String * 2) & 8;
    }
    else {
      uVar1 = __isctype((uint)(byte)*_String,8);
    }
    if (uVar1 == 0) break;
    _String = _String + 1;
  }
  uVar1 = (uint)(byte)*_String;
  pbVar3 = (byte *)(_String + 1);
  if ((uVar1 == 0x2d) || (_C = uVar1, uVar1 == 0x2b)) {
    _C = (uint)*pbVar3;
    pbVar3 = (byte *)(_String + 2);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_1001388c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10013680 + _C * 2) & 4;
    }
    else {
      uVar2 = __isctype(_C,4);
    }
    if (uVar2 == 0) break;
    local_8 = __allmul((uint)local_8,local_8._4_4_,10,0);
    local_8 = local_8 + (int)(_C - 0x30);
    _C = (uint)*pbVar3;
    pbVar3 = pbVar3 + 1;
  }
  if (uVar1 == 0x2d) {
    return CONCAT44(-(local_8._4_4_ + (uint)((uint)local_8 != 0)),-(uint)local_8);
  }
  return local_8;
}



/* ==== _wcstombs @ 1000b9e0 ==== 
 * signature: size_t __cdecl _wcstombs(char * _Dest, wchar_t * _Source, size_t _MaxCount)
 * body: 1000b9e0-1000bc44
 * note: Library Function - Single Match  _wcstombs  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wcstombs
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _wcstombs(char *_Dest,wchar_t *_Source,size_t _MaxCount)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  CHAR local_6 [2];
  BOOL local_4;
  
  sVar2 = 0;
  local_4 = 0;
  if ((_Dest != (char *)0x0) && (_MaxCount == 0)) {
    return sVar2;
  }
  if (_Dest == (char *)0x0) {
    if (DAT_10013660 == 0) {
      sVar2 = FUN_1000b590(_Source);
      return sVar2;
    }
    iVar3 = WideCharToMultiByte(DAT_10013670,0x220,_Source,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
    _DAT_10013c18 = 0x2a;
    sVar2 = 0xffffffff;
  }
  else if (DAT_10013660 == 0) {
    if (_MaxCount != 0) {
      while( true ) {
        if (0xff < (ushort)*_Source) {
          _DAT_10013c18 = 0x2a;
          return 0xffffffff;
        }
        _Dest[sVar2] = (char)*_Source;
        if (*_Source == L'\0') break;
        sVar2 = sVar2 + 1;
        _Source = _Source + 1;
        if (_MaxCount <= sVar2) {
          return sVar2;
        }
      }
    }
  }
  else {
    if (DAT_1001388c != 1) {
      iVar3 = WideCharToMultiByte(DAT_10013670,0x220,_Source,-1,_Dest,_MaxCount,(LPCSTR)0x0,&local_4
                                 );
      if (iVar3 == 0) {
        if ((local_4 == 0) && (DVar4 = GetLastError(), DVar4 == 0x7a)) {
          sVar2 = 0;
          if (_MaxCount != 0) {
            do {
              iVar3 = WideCharToMultiByte(DAT_10013670,0,_Source,1,local_6,DAT_1001388c,(LPCSTR)0x0,
                                          &local_4);
              if ((iVar3 == 0) || (local_4 != 0)) {
                _DAT_10013c18 = 0x2a;
                return 0xffffffff;
              }
              if (_MaxCount < sVar2 + iVar3) {
                return sVar2;
              }
              iVar5 = 0;
              if (0 < iVar3) {
                do {
                  cVar1 = local_6[iVar5];
                  _Dest[sVar2] = cVar1;
                  if (cVar1 == '\0') {
                    return sVar2;
                  }
                  iVar5 = iVar5 + 1;
                  sVar2 = sVar2 + 1;
                } while (iVar5 < iVar3);
              }
              _Source = _Source + 1;
            } while (sVar2 < _MaxCount);
          }
          return sVar2;
        }
      }
      else if (local_4 == 0) {
        return iVar3 - 1;
      }
      _DAT_10013c18 = 0x2a;
      return 0xffffffff;
    }
    if (_MaxCount == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = wcsncnt(_Source,_MaxCount);
    }
    sVar2 = WideCharToMultiByte(DAT_10013670,0x220,_Source,iVar3,_Dest,iVar3,(LPCSTR)0x0,&local_4);
    if ((sVar2 == 0) || (local_4 != 0)) {
      _DAT_10013c18 = 0x2a;
      return 0xffffffff;
    }
    if (_Dest[sVar2 - 1] == '\0') {
      return sVar2 - 1;
    }
  }
  return sVar2;
}



/* ==== wcsncnt @ 1000bc50 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 1000bc50-1000bc80
 * note: Library Function - Single Match  _wcsncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcsncnt
   
   Library: Visual Studio 1998 Release */

int __cdecl wcsncnt(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = param_2;
  for (psVar2 = param_1; (iVar1 != 0 && (*psVar2 != 0)); psVar2 = psVar2 + 1) {
    iVar1 = iVar1 + -1;
  }
  if ((iVar1 != 0) && (*psVar2 == 0)) {
    param_2 = ((int)psVar2 - (int)param_1 >> 1) + 1;
  }
  return param_2;
}



/* ==== _getenv @ 1000bc90 ==== 
 * signature: char * __cdecl _getenv(char * _VarName)
 * body: 1000bc90-1000bd25
 * note: Library Function - Single Match  _getenv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getenv
   
   Library: Visual Studio 1998 Release */

char * __cdecl _getenv(char *_VarName)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_10013c40 == (int *)0x0) {
    if ((DAT_10013c48 != 0) && (iVar2 = ___wtomb_environ(), iVar2 != 0)) {
      return (char *)0x0;
    }
    if (DAT_10013c40 == (int *)0x0) {
      return (char *)0x0;
    }
  }
  if (_VarName != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar6 = _VarName;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    iVar2 = *DAT_10013c40;
    piVar5 = DAT_10013c40;
    while (iVar2 != 0) {
      uVar4 = 0xffffffff;
      pcVar6 = (char *)*piVar5;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (((uVar3 < ~uVar4 - 1) && (((uchar *)*piVar5)[uVar3] == '=')) &&
         (iVar2 = __mbsnbicoll((uchar *)*piVar5,(uchar *)_VarName,uVar3), iVar2 == 0)) {
        return (char *)(*piVar5 + 1 + uVar3);
      }
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
  }
  return (char *)0x0;
}



/* ==== __alloc_osfhnd @ 1000bd30 ==== 
 * signature: int __cdecl __alloc_osfhnd(void)
 * body: 1000bd30-1000bde9
 * note: Library Function - Single Match  __alloc_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __alloc_osfhnd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = -1;
  iVar6 = 0;
  iVar4 = 0;
  piVar3 = &DAT_100163a0;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = _malloc(0x100);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_100164dc = DAT_100164dc + 0x20;
        (&DAT_100163a0)[iVar6] = puVar1;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar2 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar2;
          } while (puVar2 < (undefined4 *)((&DAT_100163a0)[iVar6] + 0x100));
        }
        iVar5 = iVar6 << 5;
      }
      return iVar5;
    }
    puVar2 = puVar1 + 0x40;
    for (; puVar1 < puVar2; puVar1 = puVar1 + 2) {
      if ((*(byte *)(puVar1 + 1) & 1) == 0) {
        *puVar1 = 0xffffffff;
        iVar5 = ((int)puVar1 - *piVar3 >> 3) + iVar4;
        break;
      }
    }
    if (iVar5 != -1) {
      return iVar5;
    }
    iVar4 = iVar4 + 0x20;
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 1;
    if ((int *)0x1001649f < piVar3) {
      return -1;
    }
  } while( true );
}



/* ==== FUN_1000bdf0 @ 1000bdf0 ==== 
 * signature: undefined4 __cdecl FUN_1000bdf0(uint param_1, HANDLE param_2)
 * body: 1000bdf0-1000be92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000bdf0(uint param_1,HANDLE param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < DAT_100164dc) {
    piVar1 = (int *)((int)&DAT_100163a0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar2 = (param_1 & 0x1f) * 8;
    if (*(int *)(*piVar1 + iVar2) == -1) {
      if (DAT_10013654 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else if (param_1 == 1) {
          SetStdHandle(0xfffffff5,param_2);
        }
        else if (param_1 == 2) {
          SetStdHandle(0xfffffff4,param_2);
        }
      }
      *(HANDLE *)(*piVar1 + iVar2) = param_2;
      return 0;
    }
  }
  _DAT_10013c18 = 9;
  _DAT_10013c1c = 0;
  return 0xffffffff;
}



/* ==== FUN_1000be93 @ 1000be93 ==== 
 * signature: undefined FUN_1000be93(void)
 * body: 1000be93-1000be93
 */

void FUN_1000be93(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be94 @ 1000be94 ==== 
 * signature: undefined FUN_1000be94(void)
 * body: 1000be94-1000be94
 */

void FUN_1000be94(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be95 @ 1000be95 ==== 
 * signature: undefined FUN_1000be95(void)
 * body: 1000be95-1000be95
 */

void FUN_1000be95(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be96 @ 1000be96 ==== 
 * signature: undefined FUN_1000be96(void)
 * body: 1000be96-1000be96
 */

void FUN_1000be96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be97 @ 1000be97 ==== 
 * signature: undefined FUN_1000be97(void)
 * body: 1000be97-1000be97
 */

void FUN_1000be97(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be98 @ 1000be98 ==== 
 * signature: undefined FUN_1000be98(void)
 * body: 1000be98-1000be98
 */

void FUN_1000be98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be99 @ 1000be99 ==== 
 * signature: undefined FUN_1000be99(void)
 * body: 1000be99-1000be99
 */

void FUN_1000be99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be9a @ 1000be9a ==== 
 * signature: undefined FUN_1000be9a(void)
 * body: 1000be9a-1000be9a
 */

void FUN_1000be9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be9b @ 1000be9b ==== 
 * signature: undefined FUN_1000be9b(void)
 * body: 1000be9b-1000be9b
 */

void FUN_1000be9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be9c @ 1000be9c ==== 
 * signature: undefined FUN_1000be9c(void)
 * body: 1000be9c-1000be9c
 */

void FUN_1000be9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be9d @ 1000be9d ==== 
 * signature: undefined FUN_1000be9d(void)
 * body: 1000be9d-1000be9d
 */

void FUN_1000be9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be9e @ 1000be9e ==== 
 * signature: undefined FUN_1000be9e(void)
 * body: 1000be9e-1000be9e
 */

void FUN_1000be9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000be9f @ 1000be9f ==== 
 * signature: undefined FUN_1000be9f(void)
 * body: 1000be9f-1000be9f
 */

void FUN_1000be9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __free_osfhnd @ 1000bea0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 1000bea0-1000bf2f
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_100164dc) {
    piVar1 = (int *)((int)&DAT_100163a0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar2 = (param_1 & 0x1fU) * 8;
    piVar3 = (int *)(*piVar1 + iVar2);
    if (((*(byte *)(piVar3 + 1) & 1) != 0) && (*piVar3 != -1)) {
      if (DAT_10013654 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000bf06;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000bf06:
      *(undefined4 *)(*piVar1 + iVar2) = 0xffffffff;
      return 0;
    }
  }
  _DAT_10013c18 = 9;
  _DAT_10013c1c = 0;
  return -1;
}



/* ==== __get_osfhandle @ 1000bf30 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 1000bf30-1000bf72
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_100164dc) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 8), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_10013c18 = 9;
  _DAT_10013c1c = 0;
  return -1;
}



/* ==== FUN_1000bf80 @ 1000bf80 ==== 
 * signature: uint __cdecl FUN_1000bf80(HANDLE param_1, uint param_2)
 * body: 1000bf80-1000c022
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_1000bf80(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = 0;
  if ((param_2 & 8) != 0) {
    bVar3 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar3 = bVar3 | 0x80;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    return 0xffffffff;
  }
  if (DVar1 == 2) {
    bVar3 = bVar3 | 0x40;
  }
  else if (DVar1 == 3) {
    bVar3 = bVar3 | 8;
  }
  uVar2 = __alloc_osfhnd();
  if (uVar2 == 0xffffffff) {
    _DAT_10013c18 = 0x18;
    _DAT_10013c1c = 0;
    return 0xffffffff;
  }
  FUN_1000bdf0(uVar2,param_1);
  *(byte *)(*(int *)((int)&DAT_100163a0 + ((int)(uVar2 & 0xffffffe7) >> 3)) + 4 + (uVar2 & 0x1f) * 8
           ) = bVar3 | 1;
  return uVar2;
}



/* ==== FUN_1000c023 @ 1000c023 ==== 
 * signature: undefined FUN_1000c023(void)
 * body: 1000c023-1000c023
 */

void FUN_1000c023(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c024 @ 1000c024 ==== 
 * signature: undefined FUN_1000c024(void)
 * body: 1000c024-1000c024
 */

void FUN_1000c024(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c025 @ 1000c025 ==== 
 * signature: undefined FUN_1000c025(void)
 * body: 1000c025-1000c025
 */

void FUN_1000c025(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c026 @ 1000c026 ==== 
 * signature: undefined FUN_1000c026(void)
 * body: 1000c026-1000c026
 */

void FUN_1000c026(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c027 @ 1000c027 ==== 
 * signature: undefined FUN_1000c027(void)
 * body: 1000c027-1000c027
 */

void FUN_1000c027(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c028 @ 1000c028 ==== 
 * signature: undefined FUN_1000c028(void)
 * body: 1000c028-1000c028
 */

void FUN_1000c028(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c029 @ 1000c029 ==== 
 * signature: undefined FUN_1000c029(void)
 * body: 1000c029-1000c029
 */

void FUN_1000c029(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c02a @ 1000c02a ==== 
 * signature: undefined FUN_1000c02a(void)
 * body: 1000c02a-1000c02a
 */

void FUN_1000c02a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c02b @ 1000c02b ==== 
 * signature: undefined FUN_1000c02b(void)
 * body: 1000c02b-1000c02b
 */

void FUN_1000c02b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c02c @ 1000c02c ==== 
 * signature: undefined FUN_1000c02c(void)
 * body: 1000c02c-1000c02c
 */

void FUN_1000c02c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c02d @ 1000c02d ==== 
 * signature: undefined FUN_1000c02d(void)
 * body: 1000c02d-1000c02d
 */

void FUN_1000c02d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c02e @ 1000c02e ==== 
 * signature: undefined FUN_1000c02e(void)
 * body: 1000c02e-1000c02e
 */

void FUN_1000c02e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c02f @ 1000c02f ==== 
 * signature: undefined FUN_1000c02f(void)
 * body: 1000c02f-1000c02f
 */

void FUN_1000c02f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __fcloseall @ 1000c030 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 1000c030-1000c0a2
 * note: Library Function - Single Match  __fcloseall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 1998 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  if (3 < DAT_10016390) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_10015044 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83U) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          _free(*(void **)(DAT_10015044 + iVar2));
          *(undefined4 *)(DAT_10015044 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10016390);
  }
  return iVar3;
}



/* ==== _fflush @ 1000c0b0 ==== 
 * signature: int __cdecl _fflush(FILE * _File)
 * body: 1000c0b0-1000c0fb
 * note: Library Function - Single Match  _fflush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 1998 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = __flush(_File);
  if (iVar1 != 0) {
    return -1;
  }
  if ((_File->_flag & 0x4000) != 0) {
    iVar1 = __commit(_File->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 1000c100 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 1000c100-1000c163
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_1000c170 @ 1000c170 ==== 
 * signature: undefined __stdcall FUN_1000c170(void)
 * body: 1000c170-1000c170
 */

void FUN_1000c170(void)

{
  flsall(1);
  return;
}



/* ==== FUN_1000c172 @ 1000c172 ==== 
 * signature: undefined FUN_1000c172(void)
 * body: 1000c172-1000c17a
 */

void FUN_1000c172(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000c17b @ 1000c17b ==== 
 * signature: undefined FUN_1000c17b(void)
 * body: 1000c17b-1000c17b
 */

void FUN_1000c17b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c17c @ 1000c17c ==== 
 * signature: undefined FUN_1000c17c(void)
 * body: 1000c17c-1000c17c
 */

void FUN_1000c17c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c17d @ 1000c17d ==== 
 * signature: undefined FUN_1000c17d(void)
 * body: 1000c17d-1000c17d
 */

void FUN_1000c17d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c17e @ 1000c17e ==== 
 * signature: undefined FUN_1000c17e(void)
 * body: 1000c17e-1000c17e
 */

void FUN_1000c17e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c17f @ 1000c17f ==== 
 * signature: undefined FUN_1000c17f(void)
 * body: 1000c17f-1000c17f
 */

void FUN_1000c17f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 1000c180 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 1000c180-1000c208
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar2 = 0;
  iVar4 = 0;
  local_4 = 0;
  if (0 < DAT_10016390) {
    iVar3 = 0;
    do {
      _File = *(FILE **)(DAT_10015044 + iVar3);
      if ((_File != (FILE *)0x0) && ((_File->_flag & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar1 = _fflush(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        else if (((param_1 == 0) && ((_File->_flag & 2U) != 0)) &&
                (iVar1 = _fflush(_File), iVar1 == -1)) {
          local_4 = -1;
        }
      }
      iVar3 = iVar3 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_10016390);
  }
  if (param_1 != 1) {
    iVar2 = local_4;
  }
  return iVar2;
}



/* ==== __fptrap @ 1000c210 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 1000c210-1000c21a
 * note: Library Function - Single Match  __fptrap  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 1998 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __allmul @ 1000c220 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000c220-1000c253
 * note: Library Function - Single Match  __allmul  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio 1998 Release */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== __mbsnbicoll @ 1000c260 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 1000c260-1000c29a
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 1998 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  int unaff_retaddr;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = ___crtCompareStringA
                    (DAT_100139a0,(LPCWSTR)0x1,(DWORD)_Str1,(LPCSTR)_MaxCount,(int)_Str2,
                     (LPCSTR)_MaxCount,DAT_1001399c,unaff_retaddr);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== ___wtomb_environ @ 1000c2a0 ==== 
 * signature: int __cdecl ___wtomb_environ(void)
 * body: 1000c2a0-1000c329
 * note: Library Function - Single Match  ___wtomb_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 1998 Release */

int __cdecl ___wtomb_environ(void)

{
  size_t _Size;
  char **_POption;
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_10013c48;
  piVar2 = DAT_10013c48;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    _Size = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (_Size == 0) {
      return -1;
    }
    _POption = _malloc(_Size);
    if (_POption == (char **)0x0) {
      return -1;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)_POption,_Size,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    ___crtsetenv(_POption,0);
    iVar1 = *piVar2;
  }
  return -1;
}



/* ==== _fclose @ 1000c330 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 1000c330-1000c39f
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((_File->_flag & 0x40U) != 0) {
    _File->_flag = 0;
    return -1;
  }
  if ((_File->_flag & 0x83U) != 0) {
    iVar2 = __flush(_File);
    __freebuf(_File);
    iVar1 = __close(_File->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (_File->_tmpfname != (char *)0x0) {
      _free(_File->_tmpfname);
      _File->_tmpfname = (char *)0x0;
    }
  }
  _File->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 1000c3a0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1000c3a0-1000c40e
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  
  if (((uint)_FileHandle < DAT_100164dc) &&
     ((*(byte *)(*(int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    iVar3 = 0;
    if (DVar2 != 0) {
      _DAT_10013c18 = 9;
      _DAT_10013c1c = DVar2;
      return -1;
    }
  }
  else {
    _DAT_10013c18 = 9;
    iVar3 = -1;
  }
  return iVar3;
}



/* ==== FUN_1000c410 @ 1000c410 ==== 
 * signature: int __cdecl FUN_1000c410(LCID param_1, DWORD param_2, LPCWSTR param_3, int param_4, LPCWSTR param_5, int param_6, UINT param_7)
 * body: 1000c410-1000c64a
 */

int __cdecl
FUN_1000c410(LCID param_1,DWORD param_2,LPCWSTR param_3,int param_4,LPCWSTR param_5,int param_6,
            UINT param_7)

{
  int in_EAX;
  int iVar1;
  size_t _Size;
  PCNZCH lpMultiByteStr;
  size_t _Size_00;
  LPSTR lpMultiByteStr_00;
  
  if (DAT_10014930 == 0) {
    in_EAX = CompareStringW(0,0,L"",1,L"",1);
    if (in_EAX == 0) {
      in_EAX = CompareStringA(0,0,(PCNZCH)&DAT_100135e4,1,(PCNZCH)&DAT_100135e4,1);
      if (in_EAX == 0) {
        return 0;
      }
      DAT_10014930 = 2;
    }
    else {
      DAT_10014930 = 1;
    }
  }
  if (0 < param_4) {
    in_EAX = FUN_1000c650(param_3,param_4);
    param_4 = in_EAX;
  }
  if (0 < param_6) {
    in_EAX = FUN_1000c650(param_5,param_6);
    param_6 = in_EAX;
  }
  if ((param_4 == 0) || (param_6 == 0)) {
    if (param_6 == param_4) {
      return 2;
    }
    in_EAX = 3;
    if (param_4 - param_6 < 0) {
      in_EAX = 1;
    }
  }
  else {
    if (DAT_10014930 == 1) {
      iVar1 = CompareStringW(param_1,param_2,param_3,param_4,param_5,param_6);
      return iVar1;
    }
    if (DAT_10014930 == 2) {
      lpMultiByteStr_00 = (LPSTR)0x0;
      if (param_7 == 0) {
        param_7 = DAT_10013670;
      }
      _Size = WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                 );
      if (_Size == 0) {
        return 0;
      }
      lpMultiByteStr = _malloc(_Size);
      if (lpMultiByteStr == (PCNZCH)0x0) {
        return 0;
      }
      iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((((iVar1 != 0) &&
           (_Size_00 = WideCharToMultiByte(param_7,0x220,param_5,param_6,(LPSTR)0x0,0,(LPCSTR)0x0,
                                           (LPBOOL)0x0), _Size_00 != 0)) &&
          (lpMultiByteStr_00 = _malloc(_Size_00), lpMultiByteStr_00 != (LPSTR)0x0)) &&
         (iVar1 = WideCharToMultiByte(param_7,0x220,param_5,param_6,lpMultiByteStr_00,_Size_00,
                                      (LPCSTR)0x0,(LPBOOL)0x0), iVar1 != 0)) {
        iVar1 = CompareStringA(param_1,param_2,lpMultiByteStr,_Size,lpMultiByteStr_00,_Size_00);
        _free(lpMultiByteStr);
        _free(lpMultiByteStr_00);
        return iVar1;
      }
      _free(lpMultiByteStr);
      _free(lpMultiByteStr_00);
      return 0;
    }
  }
  return in_EAX;
}



/* ==== FUN_1000c64b @ 1000c64b ==== 
 * signature: undefined FUN_1000c64b(void)
 * body: 1000c64b-1000c64b
 */

void FUN_1000c64b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c64c @ 1000c64c ==== 
 * signature: undefined FUN_1000c64c(void)
 * body: 1000c64c-1000c64c
 */

void FUN_1000c64c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c64d @ 1000c64d ==== 
 * signature: undefined FUN_1000c64d(void)
 * body: 1000c64d-1000c64d
 */

void FUN_1000c64d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c64e @ 1000c64e ==== 
 * signature: undefined FUN_1000c64e(void)
 * body: 1000c64e-1000c64e
 */

void FUN_1000c64e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c64f @ 1000c64f ==== 
 * signature: undefined FUN_1000c64f(void)
 * body: 1000c64f-1000c64f
 */

void FUN_1000c64f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c650 @ 1000c650 ==== 
 * signature: int __cdecl FUN_1000c650(short * param_1, int param_2)
 * body: 1000c650-1000c682
 */

int __cdecl FUN_1000c650(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_1000c679;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_1000c679:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_1000c683 @ 1000c683 ==== 
 * signature: undefined FUN_1000c683(void)
 * body: 1000c683-1000c683
 */

void FUN_1000c683(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c684 @ 1000c684 ==== 
 * signature: undefined FUN_1000c684(void)
 * body: 1000c684-1000c684
 */

void FUN_1000c684(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c685 @ 1000c685 ==== 
 * signature: undefined FUN_1000c685(void)
 * body: 1000c685-1000c685
 */

void FUN_1000c685(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c686 @ 1000c686 ==== 
 * signature: undefined FUN_1000c686(void)
 * body: 1000c686-1000c686
 */

void FUN_1000c686(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c687 @ 1000c687 ==== 
 * signature: undefined FUN_1000c687(void)
 * body: 1000c687-1000c687
 */

void FUN_1000c687(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c688 @ 1000c688 ==== 
 * signature: undefined FUN_1000c688(void)
 * body: 1000c688-1000c688
 */

void FUN_1000c688(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c689 @ 1000c689 ==== 
 * signature: undefined FUN_1000c689(void)
 * body: 1000c689-1000c689
 */

void FUN_1000c689(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c68a @ 1000c68a ==== 
 * signature: undefined FUN_1000c68a(void)
 * body: 1000c68a-1000c68a
 */

void FUN_1000c68a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c68b @ 1000c68b ==== 
 * signature: undefined FUN_1000c68b(void)
 * body: 1000c68b-1000c68b
 */

void FUN_1000c68b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c68c @ 1000c68c ==== 
 * signature: undefined FUN_1000c68c(void)
 * body: 1000c68c-1000c68c
 */

void FUN_1000c68c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c68d @ 1000c68d ==== 
 * signature: undefined FUN_1000c68d(void)
 * body: 1000c68d-1000c68d
 */

void FUN_1000c68d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c68e @ 1000c68e ==== 
 * signature: undefined FUN_1000c68e(void)
 * body: 1000c68e-1000c68e
 */

void FUN_1000c68e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000c68f @ 1000c68f ==== 
 * signature: undefined FUN_1000c68f(void)
 * body: 1000c68f-1000c68f
 */

void FUN_1000c68f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtCompareStringA @ 1000c690 ==== 
 * signature: int __cdecl ___crtCompareStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwCmpFlags, LPCSTR _LpString1, int _CchCount1, LPCSTR _LpString2, int _CchCount2, int _Code_page)
 * body: 1000c690-1000c97c
 * note: Library Function - Single Match  ___crtCompareStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtCompareStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtCompareStringA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCSTR _LpString1,
          int _CchCount1,LPCSTR _LpString2,int _CchCount2,int _Code_page)

{
  LPCSTR in_EAX;
  int iVar1;
  BOOL BVar2;
  BYTE *pBVar3;
  PCNZWCH lpWideCharStr;
  int iVar4;
  LPWSTR local_20;
  LPCSTR local_18;
  _cpinfo local_14;
  
  if (DAT_10014934 == 0) {
    in_EAX = (LPCSTR)CompareStringA(0,0,(PCNZCH)&DAT_100135e4,1,(PCNZCH)&DAT_100135e4,1);
    if (in_EAX == (LPCSTR)0x0) {
      in_EAX = (LPCSTR)CompareStringW(0,0,L"",1,L"",1);
      if (in_EAX == (LPCSTR)0x0) {
        return 0;
      }
      DAT_10014934 = 1;
    }
    else {
      DAT_10014934 = 2;
    }
  }
  local_18 = in_EAX;
  if (0 < (int)_LpString1) {
    local_18 = (LPCSTR)_strncnt((char *)_DwCmpFlags,(size_t)_LpString1);
    _LpString1 = local_18;
  }
  if (0 < (int)_LpString2) {
    local_18 = (LPCSTR)_strncnt((char *)_CchCount1,(size_t)_LpString2);
    _LpString2 = local_18;
  }
  if (DAT_10014934 == 2) {
    iVar1 = CompareStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(PCNZCH)_DwCmpFlags,(int)_LpString1,
                           (PCNZCH)_CchCount1,(int)_LpString2);
    return iVar1;
  }
  if (DAT_10014934 == 1) {
    local_18 = (LPCSTR)0x0;
    local_20 = (LPWSTR)0x0;
    if (_CchCount2 == 0) {
      _CchCount2 = DAT_10013670;
    }
    if ((_LpString1 == (LPCSTR)0x0) || (_LpString2 == (LPCSTR)0x0)) {
      if (_LpString2 == _LpString1) {
        return 2;
      }
      if (1 < (int)_LpString2) {
        return 1;
      }
      if (1 < (int)_LpString1) {
        return 3;
      }
      BVar2 = GetCPInfo(_CchCount2,&local_14);
      if (BVar2 == 0) {
        return 0;
      }
      if (0 < (int)_LpString1) {
        if (local_14.MaxCharSize < 2) {
          return 3;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 3;
          }
          if ((*pBVar3 <= *(byte *)_DwCmpFlags) && (*(byte *)_DwCmpFlags <= pBVar3[1])) break;
          pBVar3 = pBVar3 + 2;
          local_14.LeadByte[0] = *pBVar3;
        }
        return 2;
      }
      if (0 < (int)_LpString2) {
        if (local_14.MaxCharSize < 2) {
          return 1;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 1;
          }
          if ((*pBVar3 <= *(byte *)_CchCount1) && (*(byte *)_CchCount1 <= pBVar3[1])) break;
          pBVar3 = pBVar3 + 2;
          local_14.LeadByte[0] = *pBVar3;
        }
        return 2;
      }
    }
    local_14.MaxCharSize =
         MultiByteToWideChar(_CchCount2,9,(LPCSTR)_DwCmpFlags,(int)_LpString1,(LPWSTR)0x0,0);
    if (local_14.MaxCharSize == 0) {
      return 0;
    }
    lpWideCharStr = _malloc(local_14.MaxCharSize * 2);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar1 = MultiByteToWideChar(_CchCount2,1,(LPCSTR)_DwCmpFlags,(int)_LpString1,lpWideCharStr,
                                local_14.MaxCharSize);
    if ((((iVar1 != 0) &&
         (iVar1 = MultiByteToWideChar(_CchCount2,9,(LPCSTR)_CchCount1,(int)_LpString2,(LPWSTR)0x0,0)
         , iVar1 != 0)) && (local_20 = _malloc(iVar1 * 2), local_20 != (LPWSTR)0x0)) &&
       (iVar4 = MultiByteToWideChar(_CchCount2,1,(LPCSTR)_CchCount1,(int)_LpString2,local_20,iVar1),
       iVar4 != 0)) {
      local_18 = (LPCSTR)CompareStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,
                                        local_14.MaxCharSize,local_20,iVar1);
    }
    _free(lpWideCharStr);
    _free(local_20);
  }
  return (int)local_18;
}



/* ==== _strncnt @ 1000c980 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 1000c980-1000c9ab
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_1000c9a5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000c9a5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== ___crtsetenv @ 1000c9b0 ==== 
 * signature: int __cdecl ___crtsetenv(char * * _POption, int _Primary)
 * body: 1000c9b0-1000cbfa
 * note: Library Function - Single Match  ___crtsetenv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtsetenv
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtsetenv(char **_POption,int _Primary)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char **ppcVar4;
  int iVar5;
  int *piVar6;
  LPCSTR lpName;
  uint uVar7;
  uint uVar8;
  CHAR *pCVar9;
  char **ppcVar10;
  char **ppcVar11;
  LPCSTR pCVar12;
  bool bVar13;
  
  if (((_POption == (char **)0x0) ||
      (ppcVar4 = (char **)__mbschr((uchar *)_POption,0x3d), ppcVar4 == (char **)0x0)) ||
     (ppcVar4 == _POption)) {
    return -1;
  }
  bVar13 = *(uchar *)((int)ppcVar4 + 1) == '\0';
  if (DAT_10013c44 == DAT_10013c40) {
    DAT_10013c40 = copy_environ(DAT_10013c40);
  }
  if (DAT_10013c40 == (int *)0x0) {
    if ((_Primary == 0) || (DAT_10013c48 == (undefined4 *)0x0)) {
      if (bVar13) {
        return 0;
      }
      DAT_10013c40 = _malloc(4);
      if (DAT_10013c40 == (int *)0x0) {
        return -1;
      }
      *DAT_10013c40 = 0;
      if (DAT_10013c48 == (undefined4 *)0x0) {
        DAT_10013c48 = _malloc(4);
        if (DAT_10013c48 == (undefined4 *)0x0) {
          return -1;
        }
        *DAT_10013c48 = 0;
      }
    }
    else {
      iVar5 = ___wtomb_environ();
      if (iVar5 != 0) {
        return -1;
      }
    }
  }
  piVar6 = DAT_10013c40;
  iVar5 = findenv((uchar *)_POption,(int)ppcVar4 - (int)_POption);
  if ((iVar5 < 0) || (*piVar6 == 0)) {
    if (bVar13) {
      return 0;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    piVar6 = _realloc(piVar6,iVar5 * 4 + 8);
    if (piVar6 == (int *)0x0) {
      return -1;
    }
    piVar6[iVar5] = (int)_POption;
    (piVar6 + iVar5)[1] = 0;
  }
  else {
    if (!bVar13) {
      piVar6[iVar5] = (int)_POption;
      goto LAB_1000cb6d;
    }
    piVar3 = piVar6 + iVar5;
    _free((void *)*piVar3);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      *piVar3 = piVar3[1];
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    piVar6 = _realloc(piVar6,iVar5 << 2);
    if (piVar6 == (int *)0x0) goto LAB_1000cb6d;
  }
  DAT_10013c40 = piVar6;
LAB_1000cb6d:
  if (_Primary != 0) {
    uVar7 = 0xffffffff;
    ppcVar10 = _POption;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *(char *)ppcVar10;
      ppcVar10 = (char **)((int)ppcVar10 + 1);
    } while (cVar1 != '\0');
    lpName = _malloc(~uVar7 + 1);
    if (lpName != (LPCSTR)0x0) {
      uVar7 = 0xffffffff;
      ppcVar10 = _POption;
      do {
        ppcVar11 = ppcVar10;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        ppcVar11 = (char **)((int)ppcVar10 + 1);
        cVar1 = *(char *)ppcVar10;
        ppcVar10 = ppcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pCVar9 = (CHAR *)((int)ppcVar11 - uVar7);
      pCVar12 = lpName;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pCVar12 = *pCVar9;
        pCVar9 = pCVar9 + 1;
        pCVar12 = pCVar12 + 1;
      }
      lpName[(int)ppcVar4 - (int)_POption] = '\0';
      SetEnvironmentVariableA
                (lpName,(LPCSTR)(-(uint)!bVar13 &
                                (uint)(lpName + ((int)ppcVar4 - (int)_POption) + 1)));
      _free(lpName);
    }
  }
  return 0;
}



/* ==== findenv @ 1000cc00 ==== 
 * signature: int __cdecl findenv(uchar * param_1, size_t param_2)
 * body: 1000cc00-1000cc5b
 * note: Library Function - Single Match  _findenv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 1998 Release */

int __cdecl findenv(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_10013c40;
  piVar2 = DAT_10013c40;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_10013c40 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_10013c40 >> 2;
}



/* ==== copy_environ @ 1000cc60 ==== 
 * signature: undefined4 * __cdecl copy_environ(int * param_1)
 * body: 1000cc60-1000ccd3
 * note: Library Function - Single Match  _copy_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 1998 Release */

undefined4 * __cdecl copy_environ(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar6 = param_1;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar6;
    }
    puVar3 = _malloc(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    iVar5 = *param_1;
    puVar2 = puVar3;
    while (iVar5 != 0) {
      pcVar4 = (char *)*param_1;
      param_1 = param_1 + 1;
      pcVar4 = __strdup(pcVar4);
      *puVar2 = pcVar4;
      puVar2 = puVar2 + 1;
      iVar5 = *param_1;
    }
    *puVar2 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ==== __close @ 1000cce0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1000cce0-1000cda6
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  intptr_t iVar3;
  intptr_t iVar4;
  HANDLE hObject;
  BOOL BVar5;
  DWORD DVar6;
  
  if (DAT_100164dc <= (uint)_FileHandle) {
    _DAT_10013c18 = 9;
    _DAT_10013c1c = 0;
    return -1;
  }
  piVar1 = (int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar2 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*piVar1 + 4 + iVar2) & 1) == 0) {
    _DAT_10013c18 = 9;
    _DAT_10013c1c = 0;
    return -1;
  }
  if ((_FileHandle == 1) || (_FileHandle == 2)) {
    iVar3 = __get_osfhandle(2);
    iVar4 = __get_osfhandle(1);
    if (iVar3 != iVar4) goto LAB_1000cd3b;
  }
  else {
LAB_1000cd3b:
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar5 = CloseHandle(hObject);
    if (BVar5 == 0) {
      DVar6 = GetLastError();
      goto LAB_1000cd5b;
    }
  }
  DVar6 = 0;
LAB_1000cd5b:
  __free_osfhnd(_FileHandle);
  if (DVar6 == 0) {
    *(undefined1 *)(*piVar1 + 4 + iVar2) = 0;
    return 0;
  }
  __dosmaperr(DVar6);
  return -1;
}



/* ==== __freebuf @ 1000cdb0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000cdb0-1000cde8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== _realloc @ 1000cdf0 ==== 
 * signature: void * __cdecl _realloc(void * _Memory, size_t _NewSize)
 * body: 1000cdf0-1000cf97
 * note: Library Function - Single Match  _realloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
    return pvVar1;
  }
  if (_NewSize != 0) {
    if (_NewSize < 0xffffffe1) {
      if (_NewSize == 0) {
        _NewSize = 0x10;
      }
      else {
        _NewSize = _NewSize + 0xf & 0xfffffff0;
      }
    }
    do {
      local_c = (undefined4 *)0x0;
      if (_NewSize < 0xffffffe1) {
        pbVar2 = (byte *)___sbh_find_block(_Memory,&local_4,(uint *)&local_8);
        if (pbVar2 == (byte *)0x0) {
          local_c = HeapReAlloc(DAT_100164e0,0,_Memory,_NewSize);
        }
        else {
          if (_NewSize < DAT_1001453c) {
            iVar3 = ___sbh_resize_block(local_4,local_8,pbVar2,_NewSize >> 4);
            if (iVar3 == 0) {
              local_c = (undefined4 *)___sbh_alloc_block(_NewSize >> 4);
              if (local_c != (undefined4 *)0x0) {
                uVar5 = (uint)*pbVar2 << 4;
                if (_NewSize <= (uint)*pbVar2 << 4) {
                  uVar5 = _NewSize;
                }
                puVar6 = _Memory;
                puVar7 = local_c;
                for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                  *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                  puVar6 = (undefined4 *)((int)puVar6 + 1);
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                }
                ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
              }
            }
            else {
              local_c = _Memory;
            }
          }
          if (local_c != (undefined4 *)0x0) {
            return local_c;
          }
          local_c = HeapAlloc(DAT_100164e0,0,_NewSize);
          if (local_c != (undefined4 *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (_NewSize <= (uint)*pbVar2 << 4) {
              uVar5 = _NewSize;
            }
            puVar6 = _Memory;
            puVar7 = local_c;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
          }
        }
      }
      if ((local_c != (undefined4 *)0x0) || (DAT_10014540 == 0)) {
        return local_c;
      }
      iVar3 = __callnewh(_NewSize);
      if (iVar3 == 0) {
        return (void *)0x0;
      }
    } while( true );
  }
  _free(_Memory);
  return (void *)0x0;
}



/* ==== __mbschr @ 1000cfa0 ==== 
 * signature: uchar * __cdecl __mbschr(uchar * _Str, uint _Ch)
 * body: 1000cfa0-1000d02c
 * note: Library Function - Single Match  __mbschr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uint uVar2;
  uchar *puVar3;
  
  if (DAT_1001399c == 0) {
    puVar3 = (uchar *)_strchr((char *)_Str,_Ch);
    return puVar3;
  }
  bVar1 = *_Str;
  while (uVar2 = (uint)(ushort)bVar1, bVar1 != 0) {
    if ((*(byte *)((int)&DAT_10013898 + uVar2 + 1) & 4) == 0) {
      puVar3 = _Str;
      if (uVar2 == _Ch) break;
    }
    else {
      if (_Str[1] == '\0') {
        return (uchar *)0x0;
      }
      puVar3 = _Str + 1;
      if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        return _Str;
      }
    }
    _Str = puVar3 + 1;
    bVar1 = puVar3[1];
  }
  return (uchar *)(-(uint)(uVar2 == _Ch) & (uint)_Str);
}



/* ==== __strdup @ 1000d030 ==== 
 * signature: char * __cdecl __strdup(char * _Src)
 * body: 1000d030-1000d055
 * note: Library Function - Single Match  __strdup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 1998 Release */

char * __cdecl __strdup(char *_Src)

{
  size_t sVar1;
  char *_Dest;
  char *pcVar2;
  
  sVar1 = _strlen(_Src);
  _Dest = _malloc(sVar1 + 1);
  pcVar2 = (char *)0x0;
  if (_Dest != (char *)0x0) {
    pcVar2 = FID_conflict___mbscpy(_Dest,_Src);
  }
  return pcVar2;
}



/* ==== _strlen @ 1000d060 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000d060-1000d0da
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_1000d080;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000d0b3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000d080:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_1000d0b3;
}



/* ==== FID_conflict:__mbscpy @ 1000d0e0 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 1000d0e0-1000d0e6
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_1000d1c8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000d1c8:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_1000d0e7 @ 1000d0e7 ==== 
 * signature: undefined FUN_1000d0e7(void)
 * body: 1000d0e7-1000d1cf
 */

uint * FUN_1000d0e7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000d10c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000d13f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000d15b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000d10c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000d15b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000d15b;
    }
  }
LAB_1000d13f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000d15b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000d1c8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_1000d1c8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


