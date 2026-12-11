
/* ==== FUN_004580bb @ 004580bb ==== 
 * signature: undefined1 __stdcall FUN_004580bb(uint param_1)
 * body: 004580bb-004580d7
 */

undefined1 FUN_004580bb(uint param_1)

{
  undefined1 uVar1;
  
  if (param_1 < 0x80) {
    uVar1 = (&DAT_00525571)[param_1 * 2];
  }
  else {
    uVar1 = 0x7f;
  }
  return uVar1;
}


