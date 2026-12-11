
/* ==== FUN_100062ce @ 100062ce ==== 
 * signature: undefined FUN_100062ce(void)
 * body: 100062ce-100062cf
 */

void FUN_100062ce(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_1000ead8;
  pcStack_10 = FUN_10008a58;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_10010734 != (undefined *)0x0) {
    uStack_8 = 1;
    (*(code *)PTR_FUN_10010734)();
  }
  uStack_8 = 0xffffffff;
  FUN_1000633e();
  *unaff_FS_OFFSET = uStack_14;
  return;
}


