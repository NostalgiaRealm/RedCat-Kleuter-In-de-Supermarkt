
/* ==== FUN_004bcd54 @ 004bcd54 ==== 
 * signature: undefined __stdcall FUN_004bcd54(void)
 * body: 004bcd54-004bcdb4
 */

void FUN_004bcd54(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  DAT_00538370 = FUN_00440f02();
  DAT_00538372 = FUN_00440f02();
  if ((*DAT_0052bef4 & 2) == 0) {
    FUN_004c3e25((short *)&DAT_00538368,CONCAT22(extraout_var,DAT_00538370),
                 CONCAT22((short)((uint)DAT_0052bef4 >> 0x10),DAT_00538372),&DAT_00538360);
  }
  else {
    FUN_004c3e47((short *)&DAT_00538368,CONCAT22(extraout_var_00,DAT_00538370),
                 CONCAT22(extraout_var,DAT_00538372),DAT_0053835c);
  }
  return;
}


