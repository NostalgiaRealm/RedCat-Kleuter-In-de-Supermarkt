
/* ==== FUN_0047a32b @ 0047a32b ==== 
 * signature: undefined4 __stdcall FUN_0047a32b(uint * param_1, short param_2)
 * body: 0047a32b-0047a411
 */

undefined4 FUN_0047a32b(uint *param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x175) {
    if ((param_2 < 0x171) && ((param_2 < 0x16e || (0x16f < param_2)))) {
LAB_0047a394:
      uVar1 = FUN_0047881c(param_1,param_2,'\0');
      return uVar1;
    }
  }
  else {
    if (param_2 < 0x180) {
      if (param_2 == 0x17f) {
        uVar1 = FUN_00479a0e((int *)param_1,2,(short *)&DAT_0052a2c0);
      }
      else if (param_2 == 0x178) {
        uVar1 = FUN_004799a0((int *)param_1,2,(short *)&DAT_0052a2c0);
      }
      else {
        if (param_2 != 0x179) goto LAB_0047a394;
        uVar1 = FUN_00479abb(2,0x52a2c0);
      }
      goto LAB_0047a40c;
    }
    if (param_2 == 0x180) {
      uVar1 = FUN_00483ed6(4,2);
      goto LAB_0047a40c;
    }
    if (param_2 != 0x183) {
      if (param_2 == 0x187) {
        uVar1 = FUN_0047a157((int *)param_1);
      }
      else if (param_2 == 0x18c) {
        uVar1 = FUN_0047a0c3((int *)param_1);
      }
      else if (param_2 == 0x18d) {
        uVar1 = FUN_0047a1ef((int *)param_1);
      }
      else {
        if (param_2 != 0x1e4) goto LAB_0047a394;
        uVar1 = FUN_0047a2d1();
      }
      goto LAB_0047a40c;
    }
  }
  uVar1 = FUN_00483ed6(2,0);
LAB_0047a40c:
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


