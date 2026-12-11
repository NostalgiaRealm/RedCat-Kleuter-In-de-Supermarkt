
/* ==== FUN_004e107a @ 004e107a ==== 
 * signature: undefined4 __stdcall FUN_004e107a(byte * param_1, byte * param_2)
 * body: 004e107a-004e10b9
 */

undefined4 FUN_004e107a(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  
  if (*param_2 == *param_1) {
    uVar2 = (ushort)*param_1;
    if (uVar2 != 0) {
      do {
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
        if (*param_1 != *param_2) {
          return 0;
        }
        uVar2 = uVar2 - 1;
      } while (0 < (short)uVar2);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


