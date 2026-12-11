
/* ==== FUN_004daf68 @ 004daf68 ==== 
 * signature: undefined __stdcall FUN_004daf68(byte param_1)
 * body: 004daf68-004dafb3
 */

void FUN_004daf68(byte param_1)

{
  int *piVar1;
  
  if (*(short *)(DAT_00537970 + 6) < 0) {
    if (param_1 < 2) {
      piVar1 = *(int **)(DAT_00537970 + 0x3a);
    }
    else if (param_1 == 2) {
      piVar1 = *(int **)(DAT_00537970 + 0x20);
    }
    else {
      if (param_1 != 4) {
        return;
      }
      piVar1 = *(int **)(DAT_00537970 + 0x3e);
    }
    FUN_004daf1e(piVar1);
  }
  return;
}


