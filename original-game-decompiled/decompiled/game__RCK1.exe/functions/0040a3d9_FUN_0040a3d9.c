
/* ==== FUN_0040a3d9 @ 0040a3d9 ==== 
 * signature: undefined __stdcall FUN_0040a3d9(int param_1, int param_2)
 * body: 0040a3d9-0040a426
 */

void FUN_0040a3d9(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x42);
  do {
    pcVar4 = (char *)*puVar1;
    do {
      while( true ) {
        cVar2 = *pcVar4;
        pcVar3 = pcVar4 + 1;
        if ((cVar2 != '\0') && (cVar2 != '\x0f')) break;
        pcVar4 = pcVar4 + 2;
        if ((cVar2 == '\0') && (*pcVar3 == '\0')) {
          *puVar1 = pcVar4;
          if (param_2 != 0) {
            FUN_0040a3b6(param_1);
          }
          return;
        }
      }
      pcVar4 = pcVar3;
    } while (cVar2 != '\x1f');
    *puVar1 = pcVar3;
    FUN_0040a1c6(param_1);
  } while( true );
}


