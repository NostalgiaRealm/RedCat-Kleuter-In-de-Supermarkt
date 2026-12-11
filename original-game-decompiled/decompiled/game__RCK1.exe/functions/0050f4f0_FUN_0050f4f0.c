
/* ==== FUN_0050f4f0 @ 0050f4f0 ==== 
 * signature: undefined4 __fastcall FUN_0050f4f0(undefined4 param_1, undefined4 param_2)
 * body: 0050f4f0-0050f599
 */

/* WARNING: Removing unreachable block (ram,0x0050f522) */

undefined4 __fastcall FUN_0050f4f0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_005271c0;
  pcStack_10 = FUN_00513300;
  *unaff_FS_OFFSET = &local_14;
  local_28 = param_2;
  local_24 = param_1;
  if (PTR_FUN_0052c830 == (undefined *)0x0) {
    pcVar3 = (code *)0x0;
  }
  else {
    bVar1 = FUN_0050e630((FARPROC)PTR_FUN_0052c830);
    pcVar3 = (code *)PTR_FUN_0052c830;
    if (CONCAT31(extraout_var,bVar1) == 0) {
      pcVar3 = FUN_0050f610;
      PTR_FUN_0052c830 = FUN_0050f610;
    }
  }
  if (pcVar3 != (code *)0x0) {
    local_8 = 0;
    bVar1 = FUN_0050f5b0(&PTR_FUN_0052c830,0);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      local_20 = (*pcVar3)(&local_28);
    }
    else {
      local_20 = 0;
    }
    local_8 = 0xffffffff;
    uVar2 = FUN_0050f5f0();
    return uVar2;
  }
  *unaff_FS_OFFSET = local_14;
  return 0;
}


