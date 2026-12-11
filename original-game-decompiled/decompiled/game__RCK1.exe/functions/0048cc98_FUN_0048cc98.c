
/* ==== FUN_0048cc98 @ 0048cc98 ==== 
 * signature: uint __stdcall FUN_0048cc98(undefined4 param_1, short param_2)
 * body: 0048cc98-0048cd90
 */

uint FUN_0048cc98(undefined4 param_1,short param_2)

{
  char cVar1;
  uint in_EAX;
  undefined4 uVar2;
  int *piVar3;
  undefined2 uVar4;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  if (param_2 == 0xf) {
    local_1c = *(int *)(*DAT_00535cfa + DAT_00535d02 + -8);
    local_18 = *(undefined4 *)(*DAT_00535cfa + DAT_00535d02 + -4);
    local_14 = DAT_00535d06;
    local_10 = DAT_00535d0a;
    in_EAX = FUN_0048cdf6(&local_1c,(int *)&local_c);
    if (((char)in_EAX != '\0') &&
       (in_EAX = FUN_0048cdf6(&local_14,(int *)&local_8), (char)in_EAX != '\0')) {
      FUN_00483490();
      FUN_00483490();
      cVar1 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar2 = FUN_0048317b(8);
        cVar1 = (char)uVar2;
      }
      piVar3 = (int *)0x0;
      if (cVar1 != '\0') {
        piVar3 = (int *)(*DAT_00535cfa + DAT_00535d02);
        *piVar3 = DAT_00535d06;
        piVar3[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      uVar4 = (undefined2)((uint)piVar3 >> 0x10);
      uVar2 = CONCAT22(uVar4,local_c);
      if ((local_8 == local_c) && (uVar2 = CONCAT22(uVar4,local_a), local_6 == local_a)) {
        DAT_00535d0a = 1;
      }
      else {
        DAT_00535d0a = 0;
      }
      DAT_00535d06 = 4;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


