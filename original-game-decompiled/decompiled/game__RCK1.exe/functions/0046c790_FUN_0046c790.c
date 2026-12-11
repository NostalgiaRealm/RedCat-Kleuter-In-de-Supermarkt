
/* ==== FUN_0046c790 @ 0046c790 ==== 
 * signature: undefined4 __stdcall FUN_0046c790(int param_1, byte param_2, byte param_3, byte param_4, byte param_5, byte param_6, byte param_7, char param_8)
 * body: 0046c790-0046c85c
 */

undefined4
FUN_0046c790(int param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            byte param_7,char param_8)

{
  char *pcVar1;
  byte local_18;
  byte local_10;
  byte local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_10 = param_2; local_10 <= param_3; local_10 = local_10 + 1) {
    for (local_c = param_4; local_c <= param_5; local_c = local_c + 1) {
      for (local_18 = param_6; local_18 <= param_7; local_18 = local_18 + 1) {
        pcVar1 = (char *)(((uint)local_c << 5 | (local_10 & 0x3f) << 10 | (uint)local_18) * 2 +
                         param_1);
        if (*pcVar1 == '\0') {
          pcVar1[1] = param_8;
          *pcVar1 = -1;
          local_8 = 1;
        }
      }
    }
  }
  return local_8;
}


