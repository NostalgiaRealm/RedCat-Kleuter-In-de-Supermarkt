
/* ==== FUN_00499f2f @ 00499f2f ==== 
 * signature: uint __stdcall FUN_00499f2f(short param_1, byte * param_2)
 * body: 00499f2f-00499f9e
 */

uint FUN_00499f2f(short param_1,byte *param_2)

{
  char cVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined4 unaff_EBP;
  int local_120 [70];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_00499ef2(&param_1);
  local_6 = param_1;
  cVar1 = FUN_004ba178(local_120,param_2,2,4,1,0x104);
  uVar2 = CONCAT22(extraout_var,0xffd5);
  if (cVar1 != '\0') {
    FUN_004ebfc4(local_6);
    FUN_004ebf7a(local_6);
    FUN_004ec62e();
    uVar2 = FUN_004ec1c3(local_120,0xa0000,&local_6,0);
  }
  return uVar2;
}


