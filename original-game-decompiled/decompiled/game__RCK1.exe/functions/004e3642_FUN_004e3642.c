
/* ==== FUN_004e3642 @ 004e3642 ==== 
 * signature: undefined __stdcall FUN_004e3642(void)
 * body: 004e3642-004e36a3;004e36b0-004e3704
 */

void FUN_004e3642(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *extraout_ECX;
  int unaff_EBP;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00512b2c();
  if (*extraout_ECX == 0) {
    pvVar2 = (void *)FUN_0050ca00(0x2c);
    *(void **)(unaff_EBP + -0x10) = pvVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    puVar3 = (undefined4 *)0x0;
    if (pvVar2 != (void *)0x0) {
      puVar3 = FUN_004e3a7a(pvVar2,*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                            *(undefined4 *)(unaff_EBP + 0x10),extraout_ECX);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *extraout_ECX = (int)puVar3;
    extraout_ECX[1] = (int)puVar3;
  }
  else {
    pvVar2 = (void *)FUN_0050ca00(0x2c);
    *(void **)(unaff_EBP + -0x10) = pvVar2;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    puVar3 = (undefined4 *)0x0;
    if (pvVar2 != (void *)0x0) {
      puVar3 = FUN_004e3a7a(pvVar2,*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                            *(undefined4 *)(unaff_EBP + 0x10),extraout_ECX);
    }
    piVar4 = extraout_ECX + 1;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 **)(*piVar4 + 0x14) = puVar3;
    *(int *)(*(int *)(*piVar4 + 0x14) + 0x18) = *piVar4;
    iVar1 = *(int *)(*piVar4 + 0x14);
    *piVar4 = iVar1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


