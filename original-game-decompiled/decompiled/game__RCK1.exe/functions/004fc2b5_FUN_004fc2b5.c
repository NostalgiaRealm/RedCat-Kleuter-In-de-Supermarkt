
/* ==== FUN_004fc2b5 @ 004fc2b5 ==== 
 * signature: undefined __stdcall FUN_004fc2b5(char * param_1, ushort param_2)
 * body: 004fc2b5-004fc327
 */

void FUN_004fc2b5(char *param_1,ushort param_2)

{
  uint local_18;
  short local_14;
  undefined2 uStack_12;
  short local_10;
  undefined2 uStack_e;
  short local_c;
  undefined2 uStack_a;
  uint local_8;
  
  local_18 = *(uint *)(param_1 + 0x16) & 0xffff0000;
  _local_14 = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 0x1a) >> 0x10),
                       (*(short *)(param_1 + 0xe) - *(short *)(param_1 + 0x12)) +
                       *(short *)(param_1 + 0x20));
  local_8 = (uint)param_2;
  local_10 = (short)*(undefined4 *)(param_1 + 6);
  _local_10 = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 6) >> 0x10),local_10 + 0x10);
  local_c = (short)*(undefined4 *)(param_1 + 10);
  _local_c = CONCAT22((short)((uint)*(undefined4 *)(param_1 + 10) >> 0x10),local_c + -0x20);
  FUN_004deba4((short *)&local_8,&local_10,(short *)&local_18);
  FUN_004fc190(param_1,(short)local_8);
  return;
}


