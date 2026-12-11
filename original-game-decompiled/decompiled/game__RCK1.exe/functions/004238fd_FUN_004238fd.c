
/* ==== FUN_004238fd @ 004238fd ==== 
 * signature: uint __stdcall FUN_004238fd(int param_1, int param_2, int param_3)
 * body: 004238fd-00423a4f
 */

uint FUN_004238fd(int param_1,int param_2,int param_3)

{
  undefined4 in_EAX;
  uint uVar1;
  uint extraout_EAX;
  undefined2 uVar2;
  undefined2 extraout_var;
  byte local_38 [32];
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  if ((param_2 != 0x4647444d) && (param_2 != 0x46474443)) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),0xc9);
  }
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = FUN_004e09ba(*(int *)(param_1 + 0xe),&local_10);
    if ((short)uVar1 != 0) {
      return uVar1;
    }
    if (local_10 < param_3 + 8U) {
      return CONCAT22((short)((uint)param_3 >> 0x10),0xd0);
    }
  }
  local_10 = param_3 + 8;
  uVar1 = FUN_004237a9(param_1,(undefined4 *)0x0,&local_18,local_10);
  if ((short)uVar1 == 0) {
    if (local_18 == 0x46766572) {
      if (local_14 < 0x21) {
        local_8 = local_14;
      }
      else {
        local_8 = 0x20;
      }
      uVar1 = FUN_004e0776(*(int *)(param_1 + 0xe),local_38,local_8);
      if ((short)uVar1 == 0) {
        FUN_00424337(local_38,&local_c,local_8,(int *)&local_8);
        uVar2 = (undefined2)(extraout_EAX >> 0x10);
        if ((int)local_8 < 0) {
          uVar1 = CONCAT22(uVar2,0xd0);
        }
        else if ((int)extraout_EAX < 0x300) {
          uVar1 = CONCAT22(uVar2,0xcf);
        }
        else if (((int)extraout_EAX < 0x501) || ((extraout_EAX & 0xffffff00) == 0x500)) {
          if (0x400 < (int)extraout_EAX) {
            if (local_c == 0) {
              return CONCAT22(uVar2,0xd0);
            }
            FUN_00424337(local_38,&local_c,local_8,(int *)&local_8);
            if (local_c == 0) {
              return CONCAT22(extraout_var,0xd0);
            }
            FUN_00424337(local_38,&local_c,local_8,(int *)&local_8);
          }
          uVar1 = FUN_004e081e(*(int *)(param_1 + 0xe),local_14);
        }
        else {
          uVar1 = CONCAT22(uVar2,0xd3);
        }
      }
    }
    else {
      uVar1 = CONCAT22((short)(uVar1 >> 0x10),0xd0);
    }
  }
  return uVar1;
}


