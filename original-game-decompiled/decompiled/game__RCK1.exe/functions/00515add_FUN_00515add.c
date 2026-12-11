
/* ==== FUN_00515add @ 00515add ==== 
 * signature: undefined1[10] __fastcall FUN_00515add(char param_1)
 * body: 00515add-00515ae7
 */

undefined1  [10] __fastcall FUN_00515add(char param_1)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (undefined1  [10])((float10)0.6931471805599453 * fVar1);
  }
  auVar2 = FUN_00518a36();
  return auVar2;
}


