
/* ==== FUN_00475e22 @ 00475e22 ==== 
 * signature: uint * __stdcall FUN_00475e22(short param_1, short param_2, int param_3, undefined4 * param_4, uint * param_5, undefined4 * param_6)
 * body: 00475e22-00475ec8
 */

uint * FUN_00475e22(short param_1,short param_2,int param_3,undefined4 *param_4,uint *param_5,
                   undefined4 *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  ushort *puVar3;
  int local_c;
  uint *local_8;
  
  if (param_1 == 6) {
    *param_6 = 1;
    local_8 = (uint *)FUN_004910f2(param_5);
  }
  else {
    uVar2 = *param_5;
    *param_6 = 2;
    puVar3 = FUN_00482b60(param_1,(int)(short)uVar2,'\x01');
    if (puVar3 == (ushort *)0x0) {
      local_8 = (uint *)0x0;
    }
    else {
      local_c = *(int *)puVar3;
      local_8 = *(uint **)(puVar3 + 2);
      if ((param_2 == 0x10) && (param_3 == 0)) {
        uVar1 = param_4[1];
        *(undefined4 *)puVar3 = *param_4;
        *(undefined4 *)(puVar3 + 2) = uVar1;
        FUN_004834fe(local_c,local_8);
        local_8 = (uint *)0x0;
      }
      else if (local_c != 1) {
        FUN_004758ad(&local_c);
        puVar3 = FUN_00482b60(param_1,(int)(short)uVar2,'\0');
        *(int *)puVar3 = local_c;
        *(uint **)(puVar3 + 2) = local_8;
      }
    }
  }
  return local_8;
}


