
/* ==== FUN_10005bd0 @ 10005bd0 ==== 
 * signature: undefined4 __cdecl FUN_10005bd0(DWORD param_1, undefined4 param_2, DWORD param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 10005bd0-10005c86
 */

undefined4 __cdecl
FUN_10005bd0(DWORD param_1,undefined4 param_2,DWORD param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1000ea88;
  pcStack_10 = FUN_10008a58;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  FUN_10006120();
  FUN_10006120();
  pDVar1 = FUN_10006120();
  pDVar1[0x1b] = param_1;
  pDVar1 = FUN_10006120();
  pDVar1[0x1c] = param_3;
  local_8 = 1;
  uVar2 = FUN_100048a0(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_10005cc8();
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


