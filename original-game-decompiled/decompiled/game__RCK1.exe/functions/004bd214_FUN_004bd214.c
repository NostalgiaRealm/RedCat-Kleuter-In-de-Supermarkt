
/* ==== FUN_004bd214 @ 004bd214 ==== 
 * signature: undefined __stdcall FUN_004bd214(void)
 * body: 004bd214-004bd263
 */

void FUN_004bd214(void)

{
  undefined2 uVar1;
  undefined4 unaff_EBP;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00440f02();
  DAT_00538388 = CONCAT22(DAT_00538388._2_2_,uVar1);
  sStack_6 = FUN_00440f02();
  DAT_00538388 = CONCAT22(sStack_6,(short)DAT_00538388);
  DAT_00538384 = DAT_00538388;
  local_8 = (short)DAT_00538388;
  FUN_004deba4(&local_8,(short *)&DAT_00538338,(short *)&DAT_00538348);
  FUN_004ded2f(sStack_6,local_8);
  FUN_004bc4bd();
  return;
}


