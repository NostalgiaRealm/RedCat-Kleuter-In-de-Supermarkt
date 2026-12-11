
/* ==== FUN_0045c99f @ 0045c99f ==== 
 * signature: undefined __stdcall FUN_0045c99f(undefined4 param_1, char param_2)
 * body: 0045c99f-0045c9fe
 */

void FUN_0045c99f(undefined4 param_1,char param_2)

{
  char local_5;
  
  while( true ) {
    DAT_0052f748 = FUN_0041501a(0,*(short *)(DAT_0052e5d8 + 0x70),'\x01',&local_5);
    if (local_5 != '\0') {
      return;
    }
    if (DAT_0052f748 == 0) {
      if (param_2 == '\0') {
        DAT_0052f748 = FUN_004b72b5();
      }
      else {
        DAT_0052f748 = 0x1f6;
      }
    }
    if (local_5 != '\0') break;
    if (DAT_0052f748 != 0) {
      return;
    }
  }
  return;
}


