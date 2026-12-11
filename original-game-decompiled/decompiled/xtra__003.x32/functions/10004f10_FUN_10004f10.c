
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


