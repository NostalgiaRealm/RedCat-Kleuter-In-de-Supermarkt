
/* ==== FUN_00471cad @ 00471cad ==== 
 * signature: undefined __stdcall FUN_00471cad(short param_1)
 * body: 00471cad-00471d26
 */

void FUN_00471cad(short param_1)

{
  char cVar1;
  
  if (DAT_00535c70 == 0) {
    DAT_00535cf6 = 0;
    DAT_00535c70 = param_1;
    if (param_1 == 1) {
      FUN_004c008a();
    }
    else if (((DAT_00535a58 != (code *)0x0) && (DAT_00535c78 != (int *)0x0)) &&
            ((*(byte *)(*DAT_00535c78 + 0x26) & 0x40) == 0)) {
      cVar1 = (*DAT_00535a58)(DAT_00535c78,DAT_00535c98,DAT_00535c72,param_1);
      DAT_00535cf6 = cVar1 == '\0';
    }
  }
  return;
}


