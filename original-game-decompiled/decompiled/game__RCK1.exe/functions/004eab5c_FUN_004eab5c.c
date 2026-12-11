
/* ==== FUN_004eab5c @ 004eab5c ==== 
 * signature: undefined4 __stdcall FUN_004eab5c(int * param_1, short param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004eab5c-004eabc2
 */

undefined4
FUN_004eab5c(int *param_1,short param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  code *pcVar1;
  undefined4 local_8;
  
  if (*param_1 == 0x756d69) {
    if (param_2 == 1) {
      pcVar1 = FUN_004eb19b;
    }
    else {
      pcVar1 = FUN_004eb222;
    }
  }
  else if (*param_1 == 0x776d69) {
    pcVar1 = FUN_004eac02;
    if (param_2 != 1) {
      pcVar1 = FUN_004ead95;
    }
  }
  else {
    pcVar1 = (code *)0x0;
    local_8 = 0;
  }
  if (pcVar1 != (code *)0x0) {
    local_8 = (*pcVar1)(param_4,param_6,param_5,(short)param_1[1]);
  }
  return local_8;
}


