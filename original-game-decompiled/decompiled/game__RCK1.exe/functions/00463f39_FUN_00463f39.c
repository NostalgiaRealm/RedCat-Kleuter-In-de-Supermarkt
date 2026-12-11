
/* ==== FUN_00463f39 @ 00463f39 ==== 
 * signature: uint __stdcall FUN_00463f39(uint * param_1, char param_2)
 * body: 00463f39-00464001
 */

uint FUN_00463f39(uint *param_1,char param_2)

{
  uint in_EAX;
  uint uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  int iVar3;
  short local_228;
  char local_226 [530];
  short local_14;
  undefined1 local_11;
  uint *local_10;
  int local_c;
  short local_6;
  
  iVar3 = 0;
  local_6 = 0;
  if (param_1 == (uint *)0x0) {
    uVar1 = in_EAX & 0xffff0000;
  }
  else {
    local_c = FUN_0050506e(param_1);
    local_14 = 0;
    FUN_005050ac(param_1);
    uVar1 = *param_1;
    do {
      if (local_c <= iVar3) break;
      _memset(&local_228,0,0x21c);
      local_11 = 1;
      iVar3 = FUN_004649f5(uVar1,iVar3,local_c,&local_228);
      if (local_10 != (uint *)0x0) {
        FUN_00502caa((byte *)s_we_have_data_00529794);
        FUN_0050472d(local_10);
      }
      local_6 = local_6 + 1;
    } while (local_14 == 0);
    FUN_005050d2(param_1);
    uVar2 = extraout_var;
    if ((local_14 != 0) && (param_2 != '\0')) {
      FUN_0046b241((int)local_6,local_226);
      uVar2 = extraout_var_00;
    }
    uVar1 = CONCAT22(uVar2,local_14);
  }
  return uVar1;
}


