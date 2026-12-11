
/* ==== FUN_0045ac66 @ 0045ac66 ==== 
 * signature: undefined __stdcall FUN_0045ac66(void)
 * body: 0045ac66-0045acd5
 */

void FUN_0045ac66(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00532b1e == '\0') {
    uVar2 = local_8._3_1_;
  }
  else {
    local_c = *(undefined4 *)(DAT_0052f752 + 0x5116);
    local_8 = *(undefined4 *)(DAT_0052f752 + 0x511a);
    uVar2 = *(undefined1 *)(DAT_0052f752 + 0x5f30);
  }
  FUN_00439fdf(DAT_0052f74e);
  FUN_0043b964();
  if (DAT_00532b1e != '\0') {
    *(undefined1 *)(DAT_0052f752 + 0x5f30) = uVar2;
    iVar1 = DAT_0052f752;
    *(undefined4 *)(DAT_0052f752 + 0x5116) = local_c;
    *(undefined4 *)(iVar1 + 0x511a) = local_8;
  }
  return;
}


