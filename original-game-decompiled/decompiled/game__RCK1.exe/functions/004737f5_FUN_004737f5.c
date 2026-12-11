
/* ==== FUN_004737f5 @ 004737f5 ==== 
 * signature: short __stdcall FUN_004737f5(int param_1, int param_2)
 * body: 004737f5-004738d7
 */

short FUN_004737f5(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  uint local_24 [2];
  int local_1c [2];
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (0 < param_2) {
    local_1c[0] = param_1;
    local_1c[1] = 0;
    local_14 = (uint *)0x0;
    local_10 = 0;
    local_c = 0;
    sVar1 = FUN_00426f47(param_1,param_2);
    if (sVar1 != 0) {
      return sVar1;
    }
    sVar1 = FUN_00473453(local_1c,&local_8);
    if ((sVar1 == 0) && (local_14 = (uint *)FUN_0050471d(local_8,1), DAT_0052c568 == 0)) {
      FUN_005050ac(local_14);
      sVar1 = FUN_00426fb9(param_1,(void *)*local_14,local_8);
      FUN_004fd6bb((undefined4 *)*local_14);
      FUN_005048ea((undefined4 *)(*local_14 + 0x14),&DAT_0052a130,4,*(int *)(*local_14 + 8) << 2);
      FUN_005050d2(local_14);
      if (sVar1 == 0) {
        do {
          uVar2 = FUN_00473614(local_1c,local_24);
          if (((short)uVar2 != 0) || (local_24[0] == 2)) break;
        } while (local_24[0] == 6);
      }
    }
    FUN_0050472d(local_14);
  }
  return 0;
}


