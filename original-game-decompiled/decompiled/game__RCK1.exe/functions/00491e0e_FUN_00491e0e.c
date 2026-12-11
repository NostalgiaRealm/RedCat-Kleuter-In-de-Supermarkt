
/* ==== FUN_00491e0e @ 00491e0e ==== 
 * signature: undefined __stdcall FUN_00491e0e(undefined4 param_1, uint * param_2)
 * body: 00491e0e-00491e42
 */

void FUN_00491e0e(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (uint *)0x0) && (DAT_00535d2a != 0)) {
    FUN_00483586((int *)param_2);
    uVar1 = FUN_00483978(param_2);
    if ((char)uVar1 == '\0') {
      *(byte *)(*param_2 + 0x26) = *(byte *)(*param_2 + 0x26) | 0x80;
    }
  }
  return;
}


