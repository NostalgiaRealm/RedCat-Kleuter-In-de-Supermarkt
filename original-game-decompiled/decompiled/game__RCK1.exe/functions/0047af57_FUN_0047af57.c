
/* ==== FUN_0047af57 @ 0047af57 ==== 
 * signature: undefined4 __stdcall FUN_0047af57(uint * param_1)
 * body: 0047af57-0047b042
 */

undefined4 FUN_0047af57(uint *param_1)

{
  bool bVar1;
  int *piVar2;
  int local_c;
  int local_8;
  
  *(undefined1 *)(*param_1 + 0x12) = 1;
  if ((short)DAT_00535d0a < 1) {
    FUN_004825fe(0x19);
  }
  else {
    piVar2 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_c = *piVar2;
    local_8 = piVar2[1];
    bVar1 = FUN_004720a4(&local_c);
    if (bVar1) {
      if ((short)local_8 == 0x5a) {
        FUN_0047af11(param_1);
      }
      else {
        if ((short)local_8 == 0x5b) {
          local_c = 1;
          local_8 = FUN_00482d4d(*(short *)(*param_1 + 0x10));
        }
        else {
          if (((short)local_8 < 0x96) || (0x97 < (short)local_8)) {
            FUN_0047ad76((uint *)0x0,param_1);
            return 0;
          }
          FUN_0047abae(&local_c,*(uint **)(*param_1 + 8),'\x01');
          if (DAT_00535d8a != 0) {
            return 0;
          }
        }
        FUN_00483e1a(&local_c);
      }
    }
    else {
      FUN_004825bf(0xb);
    }
  }
  return 0;
}


