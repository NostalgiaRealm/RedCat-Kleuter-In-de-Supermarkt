
/* ==== FUN_004ba042 @ 004ba042 ==== 
 * signature: undefined __stdcall FUN_004ba042(int * param_1, byte * param_2, short param_3, short param_4)
 * body: 004ba042-004ba089
 */

void FUN_004ba042(int *param_1,byte *param_2,short param_3,short param_4)

{
  bool bVar1;
  
  if ((param_2 != (byte *)0x0) && (bVar1 = FUN_004bb96e(param_2,param_3), bVar1)) {
    FUN_004bc169(param_1,param_2,param_3,0x104);
    return;
  }
  FUN_004ba4ac(param_1,param_4);
  if (param_2 != (byte *)0x0) {
    FUN_004bb7c8(param_1,param_2);
  }
  return;
}


