
/* ==== FUN_004e2173 @ 004e2173 ==== 
 * signature: undefined __stdcall FUN_004e2173(undefined4 param_1, int param_2)
 * body: 004e2173-004e2271
 */

void FUN_004e2173(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  uint local_8;
  
  iVar2 = DAT_00536b14;
  puVar1 = (uint *)(param_2 + 4);
  iVar3 = *(int *)(DAT_0052bfb8 + 0x19c) + (*puVar1 & 0xffffff);
  local_8 = FUN_004e10ba(param_2);
  if ((iVar3 == DAT_00536b14) && (*(short *)(DAT_0052bfb8 + 0x8a) == DAT_00536be8)) {
    DAT_00536b14 = DAT_00536b14 + local_8 + 4;
    FUN_00467bb6(DAT_00536be8,*(int *)(DAT_0052bfb8 + 0x1b8) + DAT_00536b14,0);
  }
  else {
    local_c = FUN_0040cf9e((undefined1 *)&local_8);
    FUN_00467bb6(DAT_00536be8,*(int *)(DAT_0052bfb8 + 0x1b8) + DAT_00536b14,0);
    FUN_00467b0a(DAT_00536be8,(LPCCH)&local_c,4);
    DAT_00536b14 = DAT_00536b14 + 4;
    FUN_004e2080(local_8,iVar3 + 4);
  }
  *puVar1 = iVar2 - *(int *)(DAT_0052bfb8 + 0x19c) | *puVar1 & 0xff000000;
  DAT_00536d78 = DAT_00536d78 + local_8 + 4;
  return;
}


