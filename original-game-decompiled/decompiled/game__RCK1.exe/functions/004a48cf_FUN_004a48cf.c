
/* ==== FUN_004a48cf @ 004a48cf ==== 
 * signature: uint * __stdcall FUN_004a48cf(int param_1)
 * body: 004a48cf-004a498d
 */

uint * FUN_004a48cf(int param_1)

{
  short sVar1;
  int extraout_EAX;
  undefined4 uVar2;
  uint uVar3;
  undefined4 unaff_EBP;
  uint *puVar4;
  byte local_214 [264];
  byte local_10c [262];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar4 = FUN_004e1365(0x53545223,0x194);
  if (extraout_EAX != 0) {
    FUN_00505281(local_214,0x194,3);
    if (param_1 == 0x36) {
      sVar1 = FUN_00437fb8(*(short *)(DAT_0052f752 + 0x5f1a) + 1,local_214);
      puVar4 = (uint *)(int)sVar1;
    }
    else if (param_1 == 0x37) {
      uVar2 = FUN_0043803e(*(short *)(DAT_0052f752 + 0x5f1a),&local_6);
      if ((char)uVar2 != '\0') {
        FUN_00437e78(local_6,local_10c);
        FUN_004f42ba(local_10c,'\0');
        uVar3 = FUN_004b9fdc(local_10c,local_214);
        if ((char)uVar3 != '\0') {
          puVar4 = (uint *)0x1;
        }
      }
    }
  }
  return puVar4;
}


