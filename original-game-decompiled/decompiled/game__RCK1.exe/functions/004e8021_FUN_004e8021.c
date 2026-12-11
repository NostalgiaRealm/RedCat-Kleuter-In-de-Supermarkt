
/* ==== FUN_004e8021 @ 004e8021 ==== 
 * signature: undefined __stdcall FUN_004e8021(undefined2 * param_1)
 * body: 004e8021-004e8118
 */

void FUN_004e8021(undefined2 *param_1)

{
  short sVar1;
  undefined2 *local_8;
  
  *param_1 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
  param_1[1] = CONCAT11((char)param_1[1],(char)((ushort)param_1[1] >> 8));
  param_1[2] = CONCAT11((char)param_1[2],(char)((ushort)param_1[2] >> 8));
  param_1[3] = CONCAT11((char)param_1[3],(char)((ushort)param_1[3] >> 8));
  param_1[4] = CONCAT11((char)param_1[4],(char)((ushort)param_1[4] >> 8));
  param_1[5] = CONCAT11((char)param_1[5],(char)((ushort)param_1[5] >> 8));
  param_1[6] = CONCAT11((char)param_1[6],(char)((ushort)param_1[6] >> 8));
  param_1[7] = CONCAT11((char)param_1[7],(char)((ushort)param_1[7] >> 8));
  local_8 = param_1 + 0xc;
  *local_8 = CONCAT11((char)*local_8,(char)((ushort)*local_8 >> 8));
  param_1[0xd] = CONCAT11((char)param_1[0xd],(char)((ushort)param_1[0xd] >> 8));
  param_1[0x10] = CONCAT11((char)param_1[0x10],(char)((ushort)param_1[0x10] >> 8));
  param_1[0x11] = CONCAT11((char)param_1[0x11],(char)((ushort)param_1[0x11] >> 8));
  sVar1 = 0x7c;
  do {
    local_8[0xd] = CONCAT11((char)local_8[0xd],(char)((ushort)local_8[0xd] >> 8));
    local_8[0xe] = CONCAT11((char)local_8[0xe],(char)((ushort)local_8[0xe] >> 8));
    local_8[0xf] = CONCAT11((char)local_8[0xf],(char)((ushort)local_8[0xf] >> 8));
    local_8[0x10] = CONCAT11((char)local_8[0x10],(char)((ushort)local_8[0x10] >> 8));
    local_8[0x13] = CONCAT11((char)local_8[0x13],(char)((ushort)local_8[0x13] >> 8));
    local_8[0x12] = CONCAT11((char)local_8[0x12],(char)((ushort)local_8[0x12] >> 8));
    local_8[0x15] = CONCAT11((char)local_8[0x15],(char)((ushort)local_8[0x15] >> 8));
    local_8[0x14] = CONCAT11((char)local_8[0x14],(char)((ushort)local_8[0x14] >> 8));
    sVar1 = sVar1 + -1;
    local_8 = local_8 + 0xc;
  } while (sVar1 != 0);
  return;
}


