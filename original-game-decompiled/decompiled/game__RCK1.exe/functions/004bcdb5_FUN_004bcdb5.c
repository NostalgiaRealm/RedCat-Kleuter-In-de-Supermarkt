
/* ==== FUN_004bcdb5 @ 004bcdb5 ==== 
 * signature: undefined __stdcall FUN_004bcdb5(void)
 * body: 004bcdb5-004bce2e
 */

void FUN_004bcdb5(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  FUN_00440ede();
  FUN_004dec63((short *)&DAT_00538368,(short *)&DAT_00538338,(short *)&DAT_00538348);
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


