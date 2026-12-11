
/* ==== FUN_00495899 @ 00495899 ==== 
 * signature: undefined1 __stdcall FUN_00495899(undefined4 * param_1)
 * body: 00495899-00495928
 */

undefined1 FUN_00495899(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uVar4;
  short local_2;
  
  uVar4 = 1;
  cVar1 = FUN_004f5912();
  if (cVar1 != '\0') {
    if (*(short *)((int)param_1 + 2) == 0) {
      FUN_004957b4();
    }
    else {
      if (DAT_00532c5a == '\0') {
        FUN_004b8b4b(&DAT_00532c56);
        DAT_00532c56 = FUN_004b8bb1();
      }
      uVar2 = FUN_004200d2(*param_1,&local_2);
      if ((char)uVar2 == '\0') {
        uVar4 = 0;
      }
      else {
        piVar3 = (int *)FUN_00495816(*param_1);
        if (piVar3 == (int *)0x0) {
          uVar4 = 0;
          FUN_004957b4();
        }
        else {
          FUN_0049541e(piVar3);
          if (DAT_00532b42 != '\0') {
            FUN_00436229();
          }
        }
        FUN_00420028(*param_1,local_2);
      }
    }
  }
  return uVar4;
}


