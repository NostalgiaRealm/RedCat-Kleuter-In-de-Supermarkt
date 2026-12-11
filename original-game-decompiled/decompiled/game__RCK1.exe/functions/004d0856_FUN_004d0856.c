
/* ==== FUN_004d0856 @ 004d0856 ==== 
 * signature: undefined __stdcall FUN_004d0856(short param_1, short * param_2, POINT * param_3)
 * body: 004d0856-004d0885
 */

void FUN_004d0856(short param_1,short *param_2,POINT *param_3)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    DAT_00536888 = param_3;
    uVar1 = FUN_004d061e(param_1,param_2);
    if ((short)uVar1 != 0) {
      FUN_004d07ea((short)uVar1,param_3);
    }
  }
  return;
}


