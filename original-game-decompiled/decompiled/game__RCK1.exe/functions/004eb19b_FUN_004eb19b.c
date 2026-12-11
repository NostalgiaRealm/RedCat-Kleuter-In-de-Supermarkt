
/* ==== FUN_004eb19b @ 004eb19b ==== 
 * signature: int __stdcall FUN_004eb19b(byte * param_1, uint param_2, undefined2 * param_3)
 * body: 004eb19b-004eb1d8
 */

int FUN_004eb19b(byte *param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  int local_10 [3];
  
  FUN_004eafb2(local_10);
  iVar1 = FUN_004eafc7(local_10,param_1,param_3,param_2 / 0x22 << 6,1,0x10);
  return iVar1 * 2;
}


