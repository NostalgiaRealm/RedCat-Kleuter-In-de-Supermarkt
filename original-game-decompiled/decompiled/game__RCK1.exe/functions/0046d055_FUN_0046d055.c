
/* ==== FUN_0046d055 @ 0046d055 ==== 
 * signature: undefined __stdcall FUN_0046d055(void)
 * body: 0046d055-0046d1be
 */

void FUN_0046d055(void)

{
  undefined4 uVar1;
  undefined4 unaff_EBP;
  int local_14;
  int local_10;
  short local_a;
  short sStack_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00471d3b((byte *)&local_14,(short *)&local_6);
  if ((char)uVar1 != '\0') {
    if (local_6 == 0x1b) {
      uVar1 = FUN_0046e667();
      if ((char)uVar1 != '\0') {
        FUN_00471d3b((byte *)&local_14,(short *)&local_6);
        goto LAB_0046d126;
      }
      if (DAT_00535c70 != 0) {
        return;
      }
    }
    else if (0x1b < (short)local_6) {
      if ((short)local_6 < 0x20) {
        FUN_0046e726(local_6);
        if (DAT_00535c70 != 0) {
          return;
        }
        FUN_00471d3b((byte *)&local_14,(short *)&local_6);
      }
      else {
        if (((local_6 != 0x29) && (local_6 != 0x73)) && (local_6 != 499)) goto LAB_0046d091;
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0x7fff);
      }
LAB_0046d126:
      if (((local_6 == 0x29) || (local_6 == 0x73)) || (local_6 == 499)) {
        FUN_0046f9fd(FUN_0046e188);
        if (DAT_00535c70 != 0) {
          return;
        }
        uVar1 = FUN_0046f5ce(FUN_0046e188);
        if ((char)uVar1 == '\0') {
          FUN_00471e66(0);
        }
        sStack_8 = 6;
      }
      else {
        if ((local_14 != 8) || (local_10 < 0x2b)) {
          FUN_00471cad(0x22);
          return;
        }
        FUN_0046f46a(local_6,&sStack_8,&local_a,0);
        if (DAT_00535c70 != 0) {
          return;
        }
        FUN_00471e35(sStack_8,local_a);
      }
      FUN_00471dc4(0x5b,sStack_8);
      return;
    }
  }
LAB_0046d091:
  FUN_00471d7f(&local_14);
  FUN_0046fdc3(0xe3,0);
  return;
}


