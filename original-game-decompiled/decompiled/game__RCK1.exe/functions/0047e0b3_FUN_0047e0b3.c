
/* ==== FUN_0047e0b3 @ 0047e0b3 ==== 
 * signature: uint __stdcall FUN_0047e0b3(byte param_1, int param_2, short * param_3, char param_4)
 * body: 0047e0b3-0047e184
 */

uint FUN_0047e0b3(byte param_1,int param_2,short *param_3,char param_4)

{
  short sVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  if ((param_1 & 0xf) == 6) {
    if (param_4 == '\0') {
      local_c = DAT_00535d06;
      local_8 = DAT_00535d0a;
      FUN_0048252e();
    }
    else {
      local_c = 4;
      local_8 = (uint *)0x0;
    }
  }
  if ((param_2 != 0) && (uVar2 = FUN_0047df60(param_2), (char)uVar2 == '\0')) {
    return uVar2 & 0xffffff00;
  }
  local_14 = DAT_00535d06;
  local_10 = DAT_00535d0a;
  FUN_0048252e();
  if ((param_1 & 0xf) == 6) {
    sVar1 = FUN_0047e034(&local_c);
    *param_3 = sVar1;
    if (DAT_00535d8a == 0) {
      FUN_004834fe(local_c,local_8);
      uVar3 = FUN_004910aa(&local_14,FUN_00493f18,param_3,0x23);
      uVar4 = FUN_004834fe(local_14,local_10);
      uVar2 = CONCAT31((int3)((uint)uVar4 >> 8),(char)uVar3);
    }
    else {
      uVar2 = CONCAT22(extraout_var,sVar1) & 0xffffff00;
    }
  }
  else {
    param_3[1] = -1;
    *param_3 = (short)local_10;
    uVar2 = CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  return uVar2;
}


