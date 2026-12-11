
/* ==== FUN_004db96d @ 004db96d ==== 
 * signature: undefined __stdcall FUN_004db96d(short param_1, short param_2)
 * body: 004db96d-004dba14
 */

void FUN_004db96d(short param_1,short param_2)

{
  bool bVar1;
  
  if ((*(short *)(DAT_00537970 + 0x32) == param_1) && (*(short *)(DAT_00537970 + 0x30) == param_2))
  {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(short *)(DAT_00537970 + 0x32) = param_1;
  *(undefined2 *)(DAT_0052bef4 + 0x38) = *(undefined2 *)(DAT_00537970 + 0x32);
  *(short *)(DAT_00537970 + 0x30) = param_2;
  *(undefined2 *)(DAT_0052bef4 + 0x36) = *(undefined2 *)(DAT_00537970 + 0x30);
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dbfc5((short *)(DAT_0052bef4 + 0x38),(short *)(DAT_0052bef4 + 0x36));
  }
  if (((!bVar1) || (*(short *)(DAT_0052bef4 + 0x100) == 0)) && (*(int *)(DAT_00537970 + 100) != 0))
  {
    FUN_004db888();
  }
  return;
}


