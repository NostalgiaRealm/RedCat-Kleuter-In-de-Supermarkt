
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


