
/* ==== FUN_004e7c6e @ 004e7c6e ==== 
 * signature: undefined __stdcall FUN_004e7c6e(undefined2 * param_1)
 * body: 004e7c6e-004e7e53
 */

void FUN_004e7c6e(undefined2 *param_1)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *local_8;
  
  uVar1 = param_1[2];
  param_1[2] = CONCAT11((char)param_1[3],(char)((ushort)param_1[3] >> 8));
  param_1[3] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  *param_1 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
  param_1[1] = CONCAT11((char)param_1[1],(char)((ushort)param_1[1] >> 8));
  uVar1 = param_1[0xc];
  param_1[0xc] = CONCAT11((char)param_1[0xd],(char)((ushort)param_1[0xd] >> 8));
  param_1[0xd] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  param_1[0xe] = CONCAT11((char)param_1[0xe],(char)((ushort)param_1[0xe] >> 8));
  uVar1 = param_1[0x1a];
  param_1[0x1a] = CONCAT11((char)param_1[0x1b],(char)((ushort)param_1[0x1b] >> 8));
  param_1[0x1b] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  uVar1 = param_1[0x18];
  param_1[0x18] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  param_1[0x19] = CONCAT11((char)param_1[0x19],(char)((ushort)param_1[0x19] >> 8));
  uVar1 = param_1[0x26];
  param_1[0x26] = CONCAT11((char)param_1[0x27],(char)((ushort)param_1[0x27] >> 8));
  param_1[0x27] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  uVar1 = param_1[0x24];
  param_1[0x24] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  param_1[0x25] = CONCAT11((char)param_1[0x25],(char)((ushort)param_1[0x25] >> 8));
  uVar1 = param_1[0x32];
  param_1[0x32] = CONCAT11((char)param_1[0x33],(char)((ushort)param_1[0x33] >> 8));
  param_1[0x33] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  uVar1 = param_1[0x30];
  param_1[0x30] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  param_1[0x31] = CONCAT11((char)param_1[0x31],(char)((ushort)param_1[0x31] >> 8));
  local_8 = param_1 + 0x3c;
  uVar1 = param_1[0x44];
  param_1[0x44] = CONCAT11((char)param_1[0x45],(char)((ushort)param_1[0x45] >> 8));
  param_1[0x45] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  *local_8 = CONCAT11((char)*local_8,(char)((ushort)*local_8 >> 8));
  param_1[0x3d] = CONCAT11((char)param_1[0x3d],(char)((ushort)param_1[0x3d] >> 8));
  param_1[0x40] = CONCAT11((char)param_1[0x40],(char)((ushort)param_1[0x40] >> 8));
  param_1[0x41] = CONCAT11((char)param_1[0x41],(char)((ushort)param_1[0x41] >> 8));
  sVar2 = 0x78;
  do {
    local_8[0xe] = CONCAT11((char)local_8[0xe],(char)((ushort)local_8[0xe] >> 8));
    local_8[0xf] = CONCAT11((char)local_8[0xf],(char)((ushort)local_8[0xf] >> 8));
    local_8[0x13] = CONCAT11((char)local_8[0x13],(char)((ushort)local_8[0x13] >> 8));
    local_8[0x12] = CONCAT11((char)local_8[0x12],(char)((ushort)local_8[0x12] >> 8));
    local_8[0x15] = CONCAT11((char)local_8[0x15],(char)((ushort)local_8[0x15] >> 8));
    local_8[0x14] = CONCAT11((char)local_8[0x14],(char)((ushort)local_8[0x14] >> 8));
    uVar1 = local_8[0x10];
    local_8[0x10] = CONCAT11((char)local_8[0x11],(char)((ushort)local_8[0x11] >> 8));
    local_8[0x11] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    sVar2 = sVar2 + -1;
    local_8 = local_8 + 0xc;
  } while (sVar2 != 0);
  return;
}


