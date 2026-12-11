
/* ==== FUN_004722f1 @ 004722f1 ==== 
 * signature: undefined __stdcall FUN_004722f1(void)
 * body: 004722f1-00472411
 */

void FUN_004722f1(void)

{
  undefined4 uVar1;
  undefined4 unaff_EBP;
  byte local_10 [10];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00471d3b(local_10,&local_6);
  if ((char)uVar1 != '\0') {
    if (local_6 == 0x1b) {
      uVar1 = FUN_0046e667();
      if ((char)uVar1 != '\0') {
        FUN_00471d3b(local_10,&local_6);
        goto LAB_004723bb;
      }
      if (DAT_00535c70 != 0) {
        return;
      }
    }
    else if (0x1b < local_6) {
      if (local_6 < 0x20) {
        FUN_0046e726(local_6);
        if (DAT_00535c70 != 0) {
          return;
        }
        FUN_00471d3b(local_10,&local_6);
      }
      else {
        if (((local_6 != 0x29) && (local_6 != 0x73)) && (local_6 != 499)) goto LAB_0047232d;
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
        FUN_00471e66(0);
      }
LAB_004723bb:
      if (((local_6 != 0x29) && (local_6 != 0x73)) && (local_6 != 499)) {
        FUN_00471cad(0x1b);
        return;
      }
      FUN_0046f9fd(FUN_0046e188);
      if (DAT_00535c70 != 0) {
        return;
      }
      uVar1 = FUN_0046f5ce(FUN_0046e188);
      if ((char)uVar1 == '\0') {
        FUN_00471e66(0);
      }
      FUN_00471d91();
      return;
    }
  }
LAB_0047232d:
  FUN_00471d7f((undefined4 *)local_10);
  FUN_0046fdc3(0x72,0);
  return;
}


