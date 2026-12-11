
/* ==== FUN_100062d0 @ 100062d0 ==== 
 * signature: undefined __stdcall FUN_100062d0(void)
 * body: 100062d0-10006310
 */

void FUN_100062d0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000ead8;
  pcStack_10 = FUN_10008a58;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_FUN_10010734 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_10010734)();
  }
  local_8 = 0xffffffff;
  FUN_1000633e();
  *unaff_FS_OFFSET = local_14;
  return;
}


