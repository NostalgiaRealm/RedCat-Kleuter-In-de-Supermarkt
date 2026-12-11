
/* ==== FUN_0046d267 @ 0046d267 ==== 
 * signature: undefined __stdcall FUN_0046d267(void)
 * body: 0046d267-0046d3ea
 */

void FUN_0046d267(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined3 uVar3;
  undefined4 unaff_EBP;
  ushort uVar4;
  short sVar5;
  int local_14;
  int local_10;
  ushort local_a;
  ushort uStack_8;
  undefined1 local_6;
  undefined1 uStack_5;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_00471d27((byte *)&local_14);
  if (local_14 == 0) {
    sVar5 = 0;
  }
  else {
    FUN_00471d7f(&local_14);
    FUN_0046f9fd(FUN_0046d237);
    if (DAT_00535c70 != 0) {
      return;
    }
    FUN_00471d27((byte *)&local_14);
    if (local_14 != 0) {
      if ((local_14 == 8) && (0x2a < local_10)) {
        if (local_10 == 0x30) {
          uVar4 = 0x10;
LAB_0046d2f6:
          uVar1 = FUN_00471d3b((byte *)&local_14,(short *)&local_6);
          uVar3 = (undefined3)((uint)unaff_EBX >> 8);
          if ((char)uVar1 == '\0') {
            uVar1 = CONCAT31(uVar3,uStack_5);
          }
          else if ((CONCAT11(uStack_5,local_6) < 0x1c) || (0x1f < CONCAT11(uStack_5,local_6))) {
            uVar1 = CONCAT31(uVar3,0x59);
          }
          else {
            FUN_0046e726(CONCAT11(uStack_5,local_6));
            if (DAT_00535c70 != 0) {
              return;
            }
            uVar1 = CONCAT31(uVar3,0x5a);
            FUN_00471d3b((byte *)&local_14,(short *)&local_6);
          }
          sVar5 = CONCAT11(uStack_5,local_6);
          if (((sVar5 == 0x29) || (sVar5 == 0x73)) || (sVar5 == 499)) {
            FUN_0046f9fd(FUN_0046e188);
            if (DAT_00535c70 != 0) {
              return;
            }
            uVar2 = FUN_0046f5ce(FUN_0046e188);
            if ((char)uVar2 == '\0') {
              FUN_00471e66(0);
            }
            uVar4 = uVar4 | 6;
          }
          else {
            if ((local_14 != 8) || (local_10 < 0x2b)) {
              FUN_00471cad(0x22);
              return;
            }
            FUN_0046f46a(CONCAT11(uStack_5,local_6),&uStack_8,(short *)&local_a,
                         (uint)(uVar4 == 0x10));
            if ((uVar4 == 0x10) && ((char)uVar1 == 'Y')) {
              uVar1 = CONCAT31((int3)(CONCAT22((short)((uint)uVar1 >> 0x10),uStack_8) >> 8),
                               (char)uStack_8 + 'M');
              uVar4 = local_a;
            }
            else {
              uVar4 = uVar4 | uStack_8;
              FUN_00471e35(uStack_8,local_a);
            }
          }
          FUN_00471dc4(uVar1,uVar4);
          return;
        }
        if (local_10 == 0x31) {
          uVar4 = 0x30;
          goto LAB_0046d2f6;
        }
        if (local_10 == 0x32) {
          uVar4 = 0x20;
          goto LAB_0046d2f6;
        }
      }
      FUN_00471d7f(&local_14);
    }
    sVar5 = 1;
  }
  FUN_0046fdc3(0x2b,sVar5);
  return;
}


