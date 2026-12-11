
/* ==== FUN_0046d839 @ 0046d839 ==== 
 * signature: undefined __stdcall FUN_0046d839(void)
 * body: 0046d839-0046d9ec
 */

void FUN_0046d839(void)

{
  bool bVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined4 unaff_EBP;
  short sVar2;
  undefined4 local_24 [5];
  int local_10;
  int local_c;
  short local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  bVar1 = false;
  FUN_00471d27((byte *)&local_10);
  if ((local_10 == 8) && (0x2a < local_c)) {
    FUN_0046f46a((ushort)local_c,&uStack_6,&local_8,1);
    if (DAT_00535c70 != 0) {
      return;
    }
    FUN_00471d27((byte *)&local_10);
    if (local_10 == 8) {
      if (local_c == 0x11) {
        FUN_0046f9fd(FUN_0046d811);
        if (DAT_00535c70 != 0) {
          return;
        }
        FUN_00471dc4(CONCAT31((int3)(CONCAT22(extraout_var,uStack_6) >> 8),(char)uStack_6 + 'M'),
                     local_8);
        FUN_00471d27((byte *)&local_10);
        if (local_10 == 8) {
          if (local_c == 0x2e) {
LAB_0046d910:
            FUN_0046d61c(local_24);
            FUN_00471dc4(CONCAT31((int3)(CONCAT22(extraout_var_00,uStack_6) >> 8),
                                  (char)uStack_6 + 'G'),local_8);
            FUN_0046f9fd(FUN_0046e188);
            if (DAT_00535c70 != 0) {
              return;
            }
            FUN_00471d91();
            FUN_00472009(0x55,&DAT_00535ce2);
            FUN_0046d69a();
            if (DAT_00535c70 != 0) {
              return;
            }
            FUN_0046fe7d();
            FUN_0047202b(DAT_00535ce6);
            if (bVar1) {
              sVar2 = -1;
            }
            else {
              sVar2 = 1;
            }
            FUN_00471e66(sVar2);
            FUN_00471dc4(CONCAT31((int3)(CONCAT22(extraout_var_01,uStack_6) >> 8),
                                  (char)uStack_6 + 'G'),local_8);
            FUN_00471d91();
            FUN_00471dc4(CONCAT31((int3)(CONCAT22(extraout_var_02,uStack_6) >> 8),
                                  (char)uStack_6 + 'M'),local_8);
            FUN_0046d6d3(local_24);
            return;
          }
          if (local_c == 0x1be) {
            FUN_00471d27((byte *)&local_10);
            if ((local_10 != 8) || (local_c != 0x2e)) {
              sVar2 = 0xe;
              goto LAB_0046d9e3;
            }
            bVar1 = true;
            goto LAB_0046d910;
          }
        }
        sVar2 = 0xe;
        goto LAB_0046d9e3;
      }
      if (local_c == 0x9e) {
        FUN_0046d70d(uStack_6,local_8);
        return;
      }
    }
    sVar2 = 0xd;
  }
  else {
    sVar2 = 3;
  }
LAB_0046d9e3:
  FUN_00471cad(sVar2);
  return;
}


