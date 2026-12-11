
/* ==== FUN_004ea21f @ 004ea21f ==== 
 * signature: short __stdcall FUN_004ea21f(byte * param_1, short param_2, short param_3)
 * body: 004ea21f-004ea26d
 */

short FUN_004ea21f(byte *param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  undefined4 unaff_EBP;
  int local_c;
  short local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_004dda4b(&local_c);
  sVar1 = *(short *)(local_c + 0x44);
  FUN_004ea1cb(param_3,&local_8,&local_6);
  FUN_004d9e1c(local_6);
  sVar2 = FUN_004e9c79(param_1,param_2);
  FUN_004d9e1c(sVar1);
  return sVar2;
}


