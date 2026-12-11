
/* ==== FUN_00493171 @ 00493171 ==== 
 * signature: undefined __stdcall FUN_00493171(undefined4 * param_1, undefined2 * param_2)
 * body: 00493171-004931db
 */

void FUN_00493171(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 local_c;
  short sStack_6;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_004179d8(iVar1,1);
    if (iVar1 != 0) {
      local_c = FUN_00417a54(DAT_0052e5d8,*param_1);
      if (((short)local_c == -1) && (sStack_6 = (short)((uint)local_c >> 0x10), sStack_6 < 1)) {
        local_c = FUN_00416997(0xffff,sStack_6 + -1);
      }
      *param_2 = (undefined2)local_c;
      param_2[1] = local_c._2_2_;
    }
  }
  return;
}


