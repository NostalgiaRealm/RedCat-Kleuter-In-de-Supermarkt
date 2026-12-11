
/* ==== FUN_00515ad9 @ 00515ad9 ==== 
 * signature: undefined1[10] __fastcall FUN_00515ad9(char param_1)
 * body: 00515ad9-00515adc
 */

undefined1  [10] __fastcall FUN_00515ad9(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.3010299956639812 * fVar1);
  }
  auVar2 = FUN_00518a36();
  return auVar2;
}


