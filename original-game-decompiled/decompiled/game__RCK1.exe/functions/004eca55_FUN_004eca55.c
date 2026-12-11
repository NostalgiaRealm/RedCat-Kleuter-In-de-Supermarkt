
/* ==== FUN_004eca55 @ 004eca55 ==== 
 * signature: undefined __stdcall FUN_004eca55(undefined1 * param_1, short param_2)
 * body: 004eca55-004eca93
 */

void FUN_004eca55(undefined1 *param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004e07a1(DAT_005372a0,param_1,(int)param_2);
  if ((short)uVar1 != 0) {
    if (param_2 == 2) {
      param_1[1] = 0xff;
      *param_1 = 0;
    }
    else {
      _memset(param_1,0,(int)param_2);
    }
  }
  return;
}


