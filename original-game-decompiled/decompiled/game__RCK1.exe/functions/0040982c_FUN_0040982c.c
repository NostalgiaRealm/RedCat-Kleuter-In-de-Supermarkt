
/* ==== FUN_0040982c @ 0040982c ==== 
 * signature: undefined4 __stdcall FUN_0040982c(short param_1)
 * body: 0040982c-00409861
 */

undefined4 FUN_0040982c(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_005280d8;
    if (((param_1 != 0) && (uVar1 = DAT_005280dc, param_1 != 1)) &&
       (uVar1 = DAT_005280e0, param_1 != 2)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


