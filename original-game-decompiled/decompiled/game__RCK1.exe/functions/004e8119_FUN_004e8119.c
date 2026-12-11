
/* ==== FUN_004e8119 @ 004e8119 ==== 
 * signature: undefined __stdcall FUN_004e8119(int param_1)
 * body: 004e8119-004e81c2
 */

void FUN_004e8119(int param_1)

{
  short sVar1;
  undefined2 *local_8;
  
  *(ushort *)(param_1 + 6) =
       CONCAT11((char)*(undefined2 *)(param_1 + 6),(char)((ushort)*(undefined2 *)(param_1 + 6) >> 8)
               );
  *(ushort *)(param_1 + 8) =
       CONCAT11((char)*(undefined2 *)(param_1 + 8),(char)((ushort)*(undefined2 *)(param_1 + 8) >> 8)
               );
  *(ushort *)(param_1 + 0x10) =
       CONCAT11((char)*(undefined2 *)(param_1 + 0x10),
                (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8));
  local_8 = (undefined2 *)(param_1 + 0x14);
  *local_8 = CONCAT11((char)*local_8,(char)((ushort)*local_8 >> 8));
  *(ushort *)(param_1 + 0x1a) =
       CONCAT11((char)*(undefined2 *)(param_1 + 0x1a),
                (char)((ushort)*(undefined2 *)(param_1 + 0x1a) >> 8));
  *(ushort *)(param_1 + 0x1c) =
       CONCAT11((char)*(undefined2 *)(param_1 + 0x1c),
                (char)((ushort)*(undefined2 *)(param_1 + 0x1c) >> 8));
  sVar1 = 0x7c;
  do {
    local_8[0xd] = CONCAT11((char)local_8[0xd],(char)((ushort)local_8[0xd] >> 8));
    local_8[0xf] = CONCAT11((char)local_8[0xf],(char)((ushort)local_8[0xf] >> 8));
    local_8[0xe] = CONCAT11((char)local_8[0xe],(char)((ushort)local_8[0xe] >> 8));
    local_8[0x11] = CONCAT11((char)local_8[0x11],(char)((ushort)local_8[0x11] >> 8));
    local_8[0x10] = CONCAT11((char)local_8[0x10],(char)((ushort)local_8[0x10] >> 8));
    local_8[0x12] = CONCAT11((char)local_8[0x12],(char)((ushort)local_8[0x12] >> 8));
    sVar1 = sVar1 + -1;
    local_8 = local_8 + 10;
  } while (sVar1 != 0);
  return;
}


