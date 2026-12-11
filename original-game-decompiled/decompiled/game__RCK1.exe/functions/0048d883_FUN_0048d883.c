
/* ==== FUN_0048d883 @ 0048d883 ==== 
 * signature: uint __stdcall FUN_0048d883(undefined4 param_1, short param_2)
 * body: 0048d883-0048d962
 */

uint FUN_0048d883(undefined4 param_1,short param_2)

{
  char cVar1;
  uint in_EAX;
  undefined4 uVar2;
  int *piVar3;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  short local_8;
  short local_6;
  
  if (param_2 == 0xf) {
    local_18 = *(int *)(*DAT_00535cfa + DAT_00535d02 + -8);
    local_14 = *(undefined4 *)(*DAT_00535cfa + DAT_00535d02 + -4);
    local_10 = DAT_00535d06;
    local_c = DAT_00535d0a;
    in_EAX = FUN_0048d9ca(&local_18,&local_6);
    if (((char)in_EAX != '\0') && (in_EAX = FUN_0048d9ca(&local_10,&local_8), (char)in_EAX != '\0'))
    {
      FUN_00483490();
      FUN_00483490();
      cVar1 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar2 = FUN_0048317b(8);
        cVar1 = (char)uVar2;
      }
      if (cVar1 != '\0') {
        piVar3 = (int *)(*DAT_00535cfa + DAT_00535d02);
        *piVar3 = DAT_00535d06;
        piVar3[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      DAT_00535d06 = 4;
      DAT_00535d0a = (uint)(local_8 == local_6);
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}


