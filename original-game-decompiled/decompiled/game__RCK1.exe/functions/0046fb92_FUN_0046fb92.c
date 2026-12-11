
/* ==== FUN_0046fb92 @ 0046fb92 ==== 
 * signature: char __stdcall FUN_0046fb92(char param_1, char param_2, short param_3)
 * body: 0046fb92-0046fd24
 */

char FUN_0046fb92(char param_1,char param_2,short param_3)

{
  undefined4 uVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_7;
  char local_6;
  char local_5;
  
  local_7 = param_2 == '\0';
  local_6 = param_2;
  local_5 = '\0';
  if (param_1 != '\0') {
    uVar1 = FUN_0046fa71(&local_6);
    local_5 = (char)uVar1;
    if (local_5 != '\0') {
      param_3 = param_3 + 1;
    }
  }
  if ((param_3 == 0) && (param_2 == '\0')) {
    FUN_00471d27((byte *)&local_10);
    if ((local_10 == 8) && (local_c == 2)) {
      FUN_00471d27((byte *)&local_18);
      if ((local_18 == 8) && (local_14 == 3)) {
LAB_0046fc4d:
        if (param_2 == '\0') {
          uVar1 = 0x42;
        }
        else {
          uVar1 = 0x43;
        }
        FUN_00471dc4(uVar1,param_3);
        return local_5;
      }
      FUN_00471d7f(&local_18);
    }
    FUN_00471d7f(&local_10);
  }
  if (local_6 == '\0') {
    local_18 = 0;
    local_14 = 0;
  }
  else {
    local_18 = 8;
    local_14 = 3;
  }
  if (0 < param_3) goto LAB_0046fca0;
LAB_0046fc34:
  while ((FUN_00471d27((byte *)&local_10), local_10 != local_18 || (local_c != local_14))) {
    if (local_10 == 0) {
      FUN_00471cad(0x28);
      return '\0';
    }
    FUN_00471d7f(&local_10);
    FUN_0046f9fd(FUN_0046e188);
    if (DAT_00535c70 != 0) {
      return '\0';
    }
    param_3 = param_3 + 1;
LAB_0046fca0:
    FUN_00471d27((byte *)&local_10);
    if ((local_10 != 8) || (0x2a < local_c)) goto LAB_0046fce9;
    if (local_c != 0) goto LAB_0046fcdf;
    if (local_7 == '\0') {
      FUN_00471cad(0x24);
      return '\0';
    }
    local_18 = 8;
    local_14 = 3;
  }
  goto LAB_0046fc4d;
LAB_0046fcdf:
  if (local_c != 1) {
LAB_0046fce9:
    if ((DAT_00535cf7 == '\0') &&
       (((local_10 != local_18 || (local_c != local_14)) && (param_3 != 1)))) {
      FUN_00471cad(5);
      return '\0';
    }
    FUN_00471d7f(&local_10);
  }
  goto LAB_0046fc34;
}


