
/* ==== FUN_00516345 @ 00516345 ==== 
 * signature: float10 __fastcall FUN_00516345(undefined4 param_1)
 * body: 00516345-0051635a
 */

float10 __fastcall FUN_00516345(undefined4 param_1)

{
  float10 fVar1;
  
  if ((char)param_1 != '\0') {
    fVar1 = (float10)3.141592653589793;
    if ((char)((uint)param_1 >> 8) != '\0') {
      fVar1 = -fVar1;
    }
    return fVar1;
  }
  return (float10)0;
}


