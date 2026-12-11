
/* ==== FUN_004dc9a9 @ 004dc9a9 ==== 
 * signature: uint __stdcall FUN_004dc9a9(int * param_1)
 * body: 004dc9a9-004dc9fc
 */

uint FUN_004dc9a9(int *param_1)

{
  int iVar1;
  undefined2 extraout_var;
  
  DAT_0052beb4 = 1;
  iVar1 = FUN_00505480(&DAT_00536af8);
  if ((iVar1 == 0) && (DAT_00536af8 < 0x2000)) {
    iVar1 = 1;
    FUN_005057e0();
    DAT_0052beb4 = 0;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = DAT_00536af8;
  }
  FUN_0040d724();
  return CONCAT22(extraout_var,(short)iVar1);
}


