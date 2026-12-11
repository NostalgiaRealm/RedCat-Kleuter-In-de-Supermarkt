
/* ==== FUN_00479b08 @ 00479b08 ==== 
 * signature: undefined4 __stdcall FUN_00479b08(uint * param_1, short param_2)
 * body: 00479b08-00479c43
 */

undefined4 FUN_00479b08(uint *param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x170) {
    if (param_2 < 0x16e) {
      if (param_2 != 0xf2) {
LAB_00479bb2:
        uVar1 = FUN_0047881c(param_1,param_2,'\0');
        return uVar1;
      }
      uVar1 = FUN_004795cd((int *)param_1);
      goto LAB_00479c3e;
    }
  }
  else if (param_2 < 0x179) {
    if (param_2 == 0x178) {
      uVar1 = FUN_004799a0((int *)param_1,4,(short *)&PTR_LAB_00480044_5_0052a288);
      goto LAB_00479c3e;
    }
    if ((param_2 < 0x171) || (0x174 < param_2)) goto LAB_00479bb2;
  }
  else {
    if (param_2 < 0x180) {
      if (param_2 == 0x17f) {
        uVar1 = FUN_00479a0e((int *)param_1,4,(short *)&PTR_LAB_00480044_5_0052a288);
      }
      else {
        if (param_2 != 0x179) goto LAB_00479bb2;
        uVar1 = FUN_00479abb(4,0x52a288);
      }
      goto LAB_00479c3e;
    }
    if (param_2 == 0x180) {
      uVar1 = FUN_00483ed6(4,4);
      goto LAB_00479c3e;
    }
    if (param_2 != 0x183) {
      if (param_2 == 0x189) {
        uVar1 = FUN_0047962c((int *)param_1);
      }
      else if (param_2 == 0x18a) {
        uVar1 = FUN_0047968b((int *)param_1);
      }
      else if (param_2 == 0x18b) {
        uVar1 = FUN_00479720((int *)param_1);
      }
      else if (param_2 == 0x18d) {
        uVar1 = FUN_004797b5((int *)param_1);
      }
      else {
        if (param_2 != 0x1e4) goto LAB_00479bb2;
        uVar1 = FUN_00479897();
      }
      goto LAB_00479c3e;
    }
  }
  uVar1 = FUN_00483ed6(2,0);
LAB_00479c3e:
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


