
/* ==== FUN_00493e89 @ 00493e89 ==== 
 * signature: bool __stdcall FUN_00493e89(byte * param_1, short param_2, short * param_3)
 * body: 00493e89-00493edb
 */

bool FUN_00493e89(byte *param_1,short param_2,short *param_3)

{
  undefined4 uVar1;
  short local_8;
  short sStack_6;
  
  if (*param_3 == 0) {
    uVar1 = FUN_004b4ab6(param_1,param_2);
  }
  else {
    uVar1 = FUN_00416fd8(*param_3,param_1,param_2);
  }
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  if (sStack_6 != 0) {
    local_8 = (short)uVar1;
    *param_3 = local_8;
    param_3[1] = sStack_6;
  }
  else {
    param_3[1] = -1;
    *param_3 = 0;
  }
  return sStack_6 != 0;
}


