
/* ==== FUN_004ca169 @ 004ca169 ==== 
 * signature: undefined4 __stdcall FUN_004ca169(char param_1)
 * body: 004ca169-004ca1ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ca169(char param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if ((_DAT_0052bedc != 0) && (DAT_0052bf08 == 4)) {
    if (param_1 == '\0') {
      uVar1 = 1;
    }
    else {
      if (param_1 == '\x01') {
        piVar2 = (int *)(DAT_00537970 + 0x3a);
      }
      else if (param_1 == '\x02') {
        piVar2 = (int *)(DAT_00537970 + 0x20);
      }
      else {
        if (param_1 != '\x04') {
          return 0;
        }
        piVar2 = (int *)(DAT_00537970 + 0x28);
      }
      if ((*piVar2 == 0) || (uVar1 = 1, *piVar2 == -1)) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


