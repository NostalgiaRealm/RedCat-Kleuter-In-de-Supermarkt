
/* ==== FUN_004d9f29 @ 004d9f29 ==== 
 * signature: undefined __stdcall FUN_004d9f29(short param_1)
 * body: 004d9f29-004d9ff8
 */

void FUN_004d9f29(short param_1)

{
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  local_a = *(short *)(DAT_00537970 + 0x32) + -1;
  local_6 = *(short *)(DAT_00537970 + 0x32) + param_1 + 1;
  local_c = *(short *)(DAT_00537970 + 0x30) - *(short *)(DAT_0052bef4 + 0x13c);
  local_8 = (short)*(undefined4 *)(DAT_0052bef4 + 0x140) + *(short *)(DAT_00537970 + 0x30);
  FUN_004dfc5f((short *)(DAT_00537970 + 0x10),&local_c,&local_c);
  FUN_004dfc5f((short *)(**(int **)(DAT_00537970 + 0x1c) + 2),&local_c,&local_c);
  FUN_004dfc5f((short *)(**(int **)(DAT_00537970 + 0x18) + 2),&local_c,&local_c);
  if ((*(short *)(DAT_00537970 + 0x48) == 0) || (*(short *)(DAT_00537970 + 0x48) == 8)) {
    FUN_004d8234(&local_c);
  }
  else {
    FUN_004b7986(1,(undefined4 *)&local_c);
    SetTextAlign(DAT_0052bef8,0x18);
  }
  return;
}


