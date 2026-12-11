
/* ==== FUN_004f64fe @ 004f64fe ==== 
 * signature: undefined4 __stdcall FUN_004f64fe(void)
 * body: 004f64fe-004f659a
 */

undefined4 FUN_004f64fe(void)

{
  int iVar1;
  undefined4 uVar2;
  short sStack_a;
  short sStack_6;
  
  uVar2 = *(undefined4 *)(DAT_0052e5d8 + 0x62);
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  if ((((sStack_6 == 0) || (iVar1 = FUN_00417896(uVar2), iVar1 == 0)) ||
      (*(char *)(iVar1 + 0xe) != '\v')) || (*(short *)(iVar1 + 0x18) != 3)) {
    uVar2 = FUN_004b4947(0xb);
    sStack_a = (short)((uint)uVar2 >> 0x10);
    while ((sStack_a != 0 && (iVar1 = FUN_00417827(uVar2), iVar1 != 0))) {
      if (*(short *)(iVar1 + 0x18) == 3) {
        *(undefined4 *)(DAT_0052e5d8 + 0x62) = uVar2;
        return uVar2;
      }
      uVar2 = FUN_004b499d(uVar2,0xb);
      sStack_a = (short)((uint)uVar2 >> 0x10);
    }
    uVar2 = FUN_004169b7(0);
    *(undefined4 *)(DAT_0052e5d8 + 0x62) = uVar2;
    uVar2 = *(undefined4 *)(DAT_0052e5d8 + 0x62);
  }
  return uVar2;
}


