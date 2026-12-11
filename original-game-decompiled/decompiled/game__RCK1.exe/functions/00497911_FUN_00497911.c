
/* ==== FUN_00497911 @ 00497911 ==== 
 * signature: undefined __stdcall FUN_00497911(int * param_1)
 * body: 00497911-00497950
 */

void FUN_00497911(int *param_1)

{
  undefined8 uVar1;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  uVar1 = FUN_00435ec3(DAT_00532b4e,&DAT_00532b3a);
  local_c = (short)uVar1;
  sStack_a = (short)((ulonglong)uVar1 >> 0x10);
  *param_1 = (int)local_c;
  param_1[1] = (int)sStack_a;
  local_8 = (short)((ulonglong)uVar1 >> 0x20);
  sStack_6 = (short)((ulonglong)uVar1 >> 0x30);
  param_1[2] = (int)local_8;
  param_1[3] = (int)sStack_6;
  return;
}


